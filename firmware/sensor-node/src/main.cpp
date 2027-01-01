#include <Arduino.h>
#include <ArduinoJson.h>
#include "driver/i2s.h"

#include "config.h"
#include "sensors.h"
#include "analytics.h"
#include "rs485_comm.h"
#include "RoR_Temp.cpp"
#include "RoR_MQ2.cpp"
#include "RoR_MQ7.cpp"
#include "screen.h"

#include "warning_audio.h"
#include "freefire_audio.h"

// =========================
// I2S / MAX98357A CONFIG
// =========================
#define I2S_PORT I2S_NUM_0
#define I2S_BCLK_PIN 14
#define I2S_LRC_PIN 21
#define I2S_DIN_PIN 22
#define AMP_SD_PIN 13 // HIGH = bật amp, LOW = tắt/mute (hoặc để hở nếu không dùng)

#define AUDIO_SAMPLE_RATE 22050
#define AUDIO_COOLDOWN_FIRE_MS 5000
#define AUDIO_COOLDOWN_WARN_MS 10000

// =========================
// AUDIO HELPERS
// =========================

static bool i2sReady = false;

static QueueHandle_t audioQueue = nullptr;

static unsigned long lastFireAudioMs = 0;
static unsigned long lastWarningAudioMs = 0;

static bool fireAudioPlayed = false;
static bool warningAudioPlayed = false;

struct AudioRequest
{
    const uint8_t *data;
    size_t length;
};
void audioTask(void *parameter);
bool audioInit()
{
    pinMode(AMP_SD_PIN, OUTPUT);
    digitalWrite(AMP_SD_PIN, LOW);

    i2s_config_t i2sConfig = {};
    i2sConfig.mode = (i2s_mode_t)(I2S_MODE_MASTER | I2S_MODE_TX);
    i2sConfig.sample_rate = AUDIO_SAMPLE_RATE;
    i2sConfig.bits_per_sample = I2S_BITS_PER_SAMPLE_16BIT;
    i2sConfig.channel_format = I2S_CHANNEL_FMT_ONLY_LEFT;
    i2sConfig.communication_format = I2S_COMM_FORMAT_STAND_I2S;
    i2sConfig.intr_alloc_flags = ESP_INTR_FLAG_LEVEL1;
    i2sConfig.dma_buf_count = 6;
    i2sConfig.dma_buf_len = 256;
    i2sConfig.use_apll = false;
    i2sConfig.tx_desc_auto_clear = true;
    i2sConfig.fixed_mclk = 0;

    i2s_pin_config_t pinConfig = {};
    pinConfig.mck_io_num = I2S_PIN_NO_CHANGE;
    pinConfig.bck_io_num = I2S_BCLK_PIN;
    pinConfig.ws_io_num = I2S_LRC_PIN;
    pinConfig.data_out_num = I2S_DIN_PIN;
    pinConfig.data_in_num = I2S_PIN_NO_CHANGE;

    if (i2s_driver_install(I2S_PORT, &i2sConfig, 0, NULL) != ESP_OK)
    {
        return false;
    }

    if (i2s_set_pin(I2S_PORT, &pinConfig) != ESP_OK)
    {
        i2s_driver_uninstall(I2S_PORT);
        return false;
    }

    i2s_zero_dma_buffer(I2S_PORT);

    audioQueue = xQueueCreate(2, sizeof(AudioRequest));

    if (audioQueue == nullptr)
    {
        i2s_driver_uninstall(I2S_PORT);
        return false;
    }

    BaseType_t taskCreated = xTaskCreate(
        audioTask,
        "AudioTask",
        4096,
        nullptr,
        2,
        nullptr);

    if (taskCreated != pdPASS)
    {
        vQueueDelete(audioQueue);
        audioQueue = nullptr;

        i2s_driver_uninstall(I2S_PORT);
        return false;
    }

    i2sReady = true;

    return true;
}

// Bỏ 44 byte header nếu mảng chứa nguyên file WAV PCM 16-bit mono

void audioTask(void *parameter)
{
    AudioRequest request;

    while (true)
    {
        // Chờ yêu cầu phát âm thanh
        if (xQueueReceive(
                audioQueue,
                &request,
                portMAX_DELAY) != pdTRUE)
        {
            continue;
        }

        if (request.data == nullptr || request.length <= 44)
        {
            continue;
        }

        const uint8_t *pcm = request.data + 44;
        size_t remaining = request.length - 44;
        size_t offset = 0;

        digitalWrite(AMP_SD_PIN, HIGH);
        vTaskDelay(pdMS_TO_TICKS(10));

        // Phát WAV trong task riêng
        while (offset < remaining)
        {
            size_t written = 0;

            esp_err_t err = i2s_write(
                I2S_PORT,
                pcm + offset,
                remaining - offset,
                &written,
                pdMS_TO_TICKS(100));

            if (written > 0)
            {
                offset += written;
            }

            if (err != ESP_OK && written == 0)
            {
                vTaskDelay(pdMS_TO_TICKS(10));
            }
        }

        // Kết thúc phát
        // Chờ DMA phát nốt phần dữ liệu cuối
        vTaskDelay(pdMS_TO_TICKS(50));

        // Tắt amplifier sau khi phát
        digitalWrite(AMP_SD_PIN, LOW);
    }
}

void handleVoiceAlert(bool isFire, bool isWarning)
{
    if (!i2sReady || audioQueue == nullptr)
        return;

    unsigned long now = millis();

    AudioRequest request;

    // Ưu tiên cảnh báo cháy
    if (isFire)
    {
        if (fireAudioPlayed &&
            now - lastFireAudioMs < AUDIO_COOLDOWN_FIRE_MS)
        {
            return;
        }

        request.data = freefire_wav;
        request.length = freefire_wav_len;

        // Đưa cảnh báo cháy lên đầu hàng đợi
        if (xQueueSendToFront(audioQueue, &request, 0) == pdTRUE)
        {
            lastFireAudioMs = now;
            fireAudioPlayed = true;
        }
    }
    else if (isWarning)
    {
        if (warningAudioPlayed &&
            now - lastWarningAudioMs < AUDIO_COOLDOWN_WARN_MS)
        {
            return;
        }

        request.data = war_wav;
        request.length = war_wav_len;

        if (xQueueSend(audioQueue, &request, 0) == pdTRUE)
        {
            lastWarningAudioMs = now;
            warningAudioPlayed = true;
        }
    }
}

// =========================
// SETUP
// =========================
RateOfRiseDetector rorDetector;
MQ2RateOfRiseDetector mq2RoR;
MQ7RateOfRiseDetector mq7RoR;

void setup()
{
    Serial.begin(SERIAL_BAUDRATE);

    // if (screenInit())
    // {
    //     Serial.println("OLED READY");
    // }
    // else
    // {
    //     Serial.println("OLED INIT FAILED");
    // }

    // =========================
    // INITIALIZE SENSORS
    // =========================
    sensors_init();

    // =========================
    // INITIALIZE FIRE
    // =========================
    pinMode(FIRE_PIN, OUTPUT);
    digitalWrite(FIRE_PIN, OFF);

    pinMode(NORMAL_PIN, OUTPUT);
    digitalWrite(NORMAL_PIN, OFF);

    pinMode(WARNING_PIN, OUTPUT);
    digitalWrite(WARNING_PIN, OFF);

    // =========================
    // INITIALIZE RS485
    // =========================
    rs485_init();

    if (audioInit())
    {
        Serial.println("MAX98357A I2S READY");
    }
    else
    {
        Serial.println("MAX98357A I2S FAILED");
    }

    // =========================
    // START MESSAGE
    // =========================
    Serial.println();
    Serial.println("================================");
    Serial.println("       NODE_01 SENSOR TEST");
    Serial.println("       ESP32 + MQ-2 + FLAME");
    Serial.println("       + FIRE + JSON");
    Serial.println("================================");
}

// =========================
// LOOP
// =========================

static uint32_t lastLoopMs = 0;
constexpr uint32_t SAMPLE_PERIOD_MS = 1000UL;

void loop()
{

    uint32_t now = millis();

    if ((uint32_t)(now - lastLoopMs) < SAMPLE_PERIOD_MS)
    {
        return;
    }

    // Lấy thời điểm thực tế, không cố chạy bù
    lastLoopMs = now;
    // =========================
    // 1. READ SENSORS
    // =========================
    SensorData sensorData = sensors_read();

    // =========================
    // 2. RATE OF RISE (RoR) CALCULATION
    // =========================
    float rorRate_temp = 0.0f;
    float rorRate_MQ2 = 0.0f;
    float rorRate_MQ7 = 0.0f;

    float smoothT = 0.0f;
    float smoothMQ2 = 0.0f;
    float smoothMQ7 = 0.0f;

    // Phải tính toán RoR TRƯỚC để cập nhật giá trị rorRate vào sensorData
    rorDetector.update(sensorData.tempValue, rorRate_temp, smoothT);
    sensorData.rorRate_temp = rorRate_temp;

    mq2RoR.update(
        sensorData.mq2Value,
        rorRate_MQ2,
        smoothMQ2);

    sensorData.rorRate_MQ2 = rorRate_MQ2;

    mq7RoR.update(
        sensorData.coValue,
        rorRate_MQ7,
        smoothMQ7);

    sensorData.rorRate_MQ7 = rorRate_MQ7;

    // =========================
    // 3. ANALYZE DATA (4 TRẠNG THÁI)
    // =========================
    AnalyticsData analytics = analyze_data(sensorData);

    // =========================
    // 4. CONTROL FIRE
    // =========================
    if (analytics.fire)
    {
        digitalWrite(FIRE_PIN, ON);
        digitalWrite(NORMAL_PIN, OFF);
        digitalWrite(WARNING_PIN, OFF);
    }
    else if (analytics.warning)
    {
        digitalWrite(WARNING_PIN, ON);
        digitalWrite(FIRE_PIN, OFF);
        digitalWrite(NORMAL_PIN, OFF);
    }
    else
    {
        digitalWrite(NORMAL_PIN, ON);
        digitalWrite(WARNING_PIN, OFF);
        digitalWrite(FIRE_PIN, OFF);
    }

    // 5. VOICE ALERT (MAX98357A)
    handleVoiceAlert(analytics.fire, analytics.warning);

    // =========================
    // 5. CREATE JSON DOCUMENT
    // =========================
    JsonDocument doc;

    // =========================
    // 6. BASIC INFORMATION
    // =========================
    doc["node_id"] = NODE_ID;
    doc["timestamp"] = millis(); // Tạm thời chưa có NTP

    // =========================
    // 7. SENSOR DATA
    // =========================
    JsonObject sensors = doc["sensors"].to<JsonObject>();
    sensors["temp"] = sensorData.tempValue;
    sensors["smoke_adc"] = sensorData.mq2Value;
    sensors["flame"] = sensorData.flameDetected;
    sensors["co"] = sensorData.coValue;

    // =========================
    // 8. ANALYTICS
    // =========================
    JsonObject analyticsObject = doc["analytics"].to<JsonObject>();
    analyticsObject["ror_temp"] = rorRate_temp;
    analyticsObject["ror_MQ2"] = rorRate_MQ2;
    analyticsObject["ror_MQ7"] = rorRate_MQ7;
    analyticsObject["fri"] = nullptr;

    // =========================
    // 9. ACTUATORS
    // =========================
    JsonObject actuators = doc["actuators"].to<JsonObject>();
    actuators["relay"] = false;
    actuators["FIRE"] = analytics.fire;

    // =========================
    // 10. STATUS & ERROR CODE
    // =========================
    // Bắt buộc dùng getStatusString() để chuyển enum class sang chuỗi cho JSON
    doc["status"] = analytics.getStatusString();
    doc["AI_label"] = analytics.aiLabel;

    // Nếu trạng thái là FAULT_OFFLINE, gán mã lỗi tương ứng, ngược lại bằng 0
    doc["error_code"] = (analytics.status == NodeStatus::FAULT_OFFLINE) ? 1 : 0;

    // =========================
    // OLED DISPLAY
    // =========================

    String currentStatus = analytics.getStatusString();

    // screenShowData(
    //     sensorData.tempValue,
    //     sensorData.mq2Value,
    //     sensorData.flameDetected,
    //     sensorData.coValue,
    //     rorRate_temp,
    //     rorRate_MQ2,
    //     currentStatus.c_str(),
    //     analytics.fire);

    // =========================
    // 11. SEND JSON
    // =========================
    rs485_send_json(doc);

    // =========================
    // LOOP DELAY
    // =========================

}
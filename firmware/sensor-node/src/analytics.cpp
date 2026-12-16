#include <Arduino.h>
#include <cmath>
#include "config.h"
#include "analytics.h"
#include "rf_fire_model.h"

#ifndef TEMP_WARNING_THRESHOLD
#define TEMP_WARNING_THRESHOLD 40.0f
#endif

#ifndef TEMP_FIRE_THRESHOLD
#define TEMP_FIRE_THRESHOLD 65.0f
#endif

#ifndef CO_THRESHOLD
#define CO_THRESHOLD 250
#endif

// Bộ đệm lưu lịch sử khí CO 3 nhịp trước đó (~5 giây) để tính tốc độ biến thiên ror_co
// Khớp chính xác với công thức lúc huấn luyện Random Forest (diff(3) / 5.0f)
namespace {
    float coHistory[3] = {0.0f, 0.0f, 0.0f};
    int coHistIdx = 0;
    bool coHistReady = false;
}

AnalyticsData analyze_data(const SensorData &sensorData, bool isTimeout)
{
    AnalyticsData result = {};

    // 1. Kiểm tra trạng thái Mất kết nối / Lỗi phần cứng (FAULT_OFFLINE)
    if (isTimeout || isnan(sensorData.tempValue) || sensorData.tempValue <= -127.0f || sensorData.mq2Value < 0 || sensorData.coValue < 0)
    {
        result.smokeDetected = false;
        result.flameDetected = sensorData.flameDetected;
        result.tempDetected = false;
        result.coDetected = false;
        result.fire = false;
        result.warning = false;
        result.aiLabel = -1;
        result.status = NodeStatus::FAULT_OFFLINE;
        return result;
    }

    // 2. Cập nhật cờ đánh giá từng cảm biến thành phần (phục vụ hiển thị chi tiết)
    result.smokeDetected = (sensorData.mq2Value >= MQ2_THRESHOLD);
    result.flameDetected = sensorData.flameDetected;
    result.tempDetected = (sensorData.tempValue >= TEMP_WARNING_THRESHOLD);
    result.coDetected = (sensorData.coValue >= CO_THRESHOLD);

    // 3. Tính tốc độ biến thiên khí CO (ror_co) theo cửa sổ 3 mẫu (~5 giây)
    float ror_co = 0.0f;
    if (coHistReady)
    {
        ror_co = (static_cast<float>(sensorData.coValue) - coHistory[coHistIdx]) / 5.0f;
    }
    coHistory[coHistIdx] = static_cast<float>(sensorData.coValue);
    coHistIdx = (coHistIdx + 1) % 3;
    if (coHistIdx == 0)
    {
        coHistReady = true;
    }

    // 4. Suy luận Edge AI bằng mô hình Random Forest đã nhúng trực tiếp tại Node
    // Thứ tự tham số: temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame
    int ai_pred = predictFireState(
        sensorData.tempValue,
        sensorData.rorRate_temp,
        static_cast<float>(sensorData.mq2Value),
        sensorData.rorRate_MQ2,
        static_cast<float>(sensorData.coValue),
        ror_co,
        sensorData.flameDetected ? 1.0f : 0.0f
    );
    result.aiLabel = ai_pred;

    // 5. Lớp bảo vệ an toàn cứng (Hardware Fail-Safe):
    // Nếu có ngọn lửa trực tiếp hoặc nhiệt độ vượt 65°C -> Ép trạng thái FIRE bất kể AI
    if (result.flameDetected || sensorData.tempValue >= TEMP_FIRE_THRESHOLD)
    {
        ai_pred = 3;
    }

    // 6. Ánh xạ kết quả AI sang trạng thái hệ thống & cơ cấu chấp hành
    switch (ai_pred)
    {
        case 3: // FIRE (Cháy bùng phát)
            result.fire = true;
            result.warning = false;
            result.status = NodeStatus::FIRE;
            break;

        case 2: // PRE_FIRE (Dự báo cháy âm ỉ sớm)
            result.fire = false;
            result.warning = true;
            result.status = NodeStatus::WARNING;
            break;

        case 1: // FALSE_ALARM (Nhiễu: nước hoa, hơi cồn, khí nóng không khói -> Không hú còi)
            result.fire = false;
            result.warning = false;
            result.status = NodeStatus::FALSE_ALARM;
            break;

        case 0: // NORMAL (Bình thường)
        default:
            result.fire = false;
            result.warning = false;
            result.status = NodeStatus::NORMAL;
            break;
    }

    return result;
}

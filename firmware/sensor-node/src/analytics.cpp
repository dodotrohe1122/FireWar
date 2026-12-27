
#include <Arduino.h>
#include <cmath>

#include "config.h"
#include "analytics.h"
#include "RandomForest_fire_model.h"

#ifndef TEMP_WARNING_THRESHOLD
#define TEMP_WARNING_THRESHOLD 40.0f
#endif

#ifndef TEMP_FIRE_THRESHOLD
#define TEMP_FIRE_THRESHOLD 65.0f
#endif

// ============================================================
// 1. BỘ TÍNH TRUNG BÌNH TRƯỢT MA5
// ============================================================
// Đồng bộ với Python:
//
// smoke_ma5 = smoke_adc.rolling(window=5, min_periods=1).mean()
// co_ma5    = co.rolling(window=5, min_periods=1).mean()
//
// Mỗi lần cập nhật tương ứng một mẫu dữ liệu hợp lệ.

namespace {

    constexpr int MA_WINDOW = 5;

    float smokeHistory[MA_WINDOW] = {};
    float coHistory[MA_WINDOW] = {};

    int maIndex = 0;
    int maCount = 0;

    void updateMovingAverage(
        float smoke,
        float co,
        float &smokeMA,
        float &coMA
    ) {
        // Ghi mẫu mới
        smokeHistory[maIndex] = smoke;
        coHistory[maIndex] = co;

        if (maCount < MA_WINDOW) {
            maCount++;
        }

        // Tính trung bình các mẫu hiện có
        float smokeSum = 0.0f;
        float coSum = 0.0f;

        for (int i = 0; i < maCount; i++) {
            smokeSum += smokeHistory[i];
            coSum += coHistory[i];
        }

        smokeMA = smokeSum / static_cast<float>(maCount);
        coMA = coSum / static_cast<float>(maCount);

        // Di chuyển vị trí ghi theo vòng tròn
        maIndex = (maIndex + 1) % MA_WINDOW;
    }

    // Reset bộ đệm khi bắt đầu phiên thu thập dữ liệu mới.
    void resetMovingAverage() {
        for (int i = 0; i < MA_WINDOW; i++) {
            smokeHistory[i] = 0.0f;
            coHistory[i] = 0.0f;
        }

        maIndex = 0;
        maCount = 0;
    }

} // namespace


// ============================================================
// 2. HÀM PHÂN TÍCH DỮ LIỆU VÀ SUY LUẬN EDGE AI
// ============================================================

AnalyticsData analyze_data(
    const SensorData &sensorData,
    bool isTimeout
) {

    AnalyticsData result = {};

    // --------------------------------------------------------
    // BƯỚC 1: KIỂM TRA LỖI CẢM BIẾN VÀ MẤT KẾT NỐI
    // --------------------------------------------------------

    if (
        isTimeout ||
        !std::isfinite(sensorData.tempValue) ||
        sensorData.tempValue <= -127.0f ||
        sensorData.mq2Value < 0 ||
        sensorData.coValue < 0 ||
        !std::isfinite(sensorData.rorRate_temp) ||
        !std::isfinite(sensorData.rorRate_MQ2) ||
        !std::isfinite(sensorData.rorRate_MQ7)
    ) {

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


    // --------------------------------------------------------
    // BƯỚC 2: ĐÁNH GIÁ CÁC CẢM BIẾN THÀNH PHẦN
    // --------------------------------------------------------

    result.flameDetected = sensorData.flameDetected;

    result.tempDetected =
        (sensorData.tempValue >= TEMP_WARNING_THRESHOLD);

    // Nếu analytics.h có ngưỡng CO hoặc MQ2 riêng,
    // có thể cập nhật result.coDetected và result.smokeDetected
    // theo đúng ngưỡng đã định nghĩa trong config.h.


    // --------------------------------------------------------
    // BƯỚC 3: TÍNH ĐẶC TRƯNG MA5
    // --------------------------------------------------------

    float smoke_ma5 = 0.0f;
    float co_ma5 = 0.0f;

    updateMovingAverage(
        static_cast<float>(sensorData.mq2Value),
        static_cast<float>(sensorData.coValue),
        smoke_ma5,
        co_ma5
    );


    // --------------------------------------------------------
    // BƯỚC 4: SUY LUẬN RANDOM FOREST
    // --------------------------------------------------------
    // PHẢI GIỮ ĐÚNG THỨ TỰ 9 ĐẶC TRƯNG:
    //
    // 1. temp
    // 2. ror_temp
    // 3. smoke_adc
    // 4. smoke_ma5
    // 5. ror_MQ2
    // 6. co
    // 7. co_ma5
    // 8. ror_MQ7
    // 9. flame
    //
    // Đồng bộ với FEATURES trong Python.

    int ai_pred = predictFireState(

        sensorData.tempValue,

        sensorData.rorRate_temp,

        static_cast<float>(sensorData.mq2Value),

        smoke_ma5,

        sensorData.rorRate_MQ2,

        static_cast<float>(sensorData.coValue),

        co_ma5,

        sensorData.rorRate_MQ7,

        sensorData.flameDetected ? 1.0f : 0.0f

    );


    // --------------------------------------------------------
    // BƯỚC 5: HARDWARE FAIL-SAFE
    // --------------------------------------------------------
    // Ép FIRE nếu:
    // - Phát hiện ngọn lửa trực tiếp.
    // - Nhiệt độ đạt ngưỡng cháy cứng.

    if (
        result.flameDetected ||
        sensorData.tempValue >= TEMP_FIRE_THRESHOLD
    ) {
        ai_pred = 3;
    }


    // Gán nhãn sau Fail-Safe để phản ánh kết quả cuối cùng.
    result.aiLabel = ai_pred;


    // --------------------------------------------------------
    // BƯỚC 6: ÁNH XẠ 4 NHÃN AI SANG TRẠNG THÁI HỆ THỐNG
    // --------------------------------------------------------

    switch (ai_pred) {

        case 3:
            // FIRE
            result.fire = true;
            result.warning = false;
            result.status = NodeStatus::FIRE;
            break;


        case 2:
            // PRE_FIRE
            result.fire = false;
            result.warning = true;
            result.status = NodeStatus::WARNING;
            break;


        case 1:
            // FALSE_ALARM
            result.fire = false;
            result.warning = false;
            result.status = NodeStatus::FALSE_ALARM;
            break;


        case 0:
        default:
            // NORMAL
            result.fire = false;
            result.warning = false;
            result.status = NodeStatus::NORMAL;
            break;
    }

    return result;
}

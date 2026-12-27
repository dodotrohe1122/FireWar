#ifndef CONFIG_H
#define CONFIG_H

// =========================
// NODE CONFIGURATION
// =========================

#define NODE_ID "NODE_KITCHEN_01"

// =========================
// SENSOR PIN CONFIGURATION
// =========================

#define MQ2_PIN     34
#define MQ7_PIN     35
#define FLAME_PIN   27
#define TEMP_PIN    4

// =========================
// ACTUATOR PIN CONFIGURATION
// =========================

#define FIRE_PIN  25
#define NORMAL_PIN  15
#define WARNING_PIN  2


// =========================
// BUZZER CONFIGURATION
// =========================

#define ON  HIGH
#define OFF LOW

// =========================
// FLAME SENSOR
// =========================

#define FLAME_DETECTED_LEVEL LOW

// =========================
// SERIAL
// =========================

// ==========================================
// CẤU HÌNH THÔNG SỐ THUẬT TOÁN RoR
// ==========================================
#define SAMPLE_INTERVAL_MS   1000UL   // Lấy mẫu mỗi 1 giây (1000ms)
#define WINDOW_SIZE          10      // Cửa sổ trượt 15 giây (15 mẫu)

#define ROR_THRESHOLD_WARN   5.0     // Ngưỡng cảnh báo nhẹ: 5.0 °C/phút
#define ROR_THRESHOLD_FIRE   8.5     // Tiêu chuẩn NFPA: > 8.5 °C/phút là BÁO  CHÁY
#define FIXED_TEMP_FIRE      65.0    // Ngưỡng nhiệt tuyệt đối (Fixed): 65 °C

#define SERIAL_BAUDRATE 115200

// ============================================================
// MQ-2 RATE OF RISE CONFIGURATION
// ============================================================

#define MQ2_ROR_WINDOW_SIZE          6
#define MQ2_ROR_SAMPLE_INTERVAL_MS   1000UL
#define MQ2_ROR_EMA_ALPHA            0.20f

// 0: ADC/AO tăng khi tín hiệu khí tăng
// 1: Rs hoặc Rs/R0 giảm khi tín hiệu khí tăng
#define MQ2_ROR_INVERT_SIGNAL        0

// ============================================================
// MQ-7 RoR Configuration
// ============================================================

#define MQ7_ROR_WINDOW_SIZE          6
#define MQ7_ROR_SAMPLE_INTERVAL_MS   1000UL
#define MQ7_ROR_EMA_ALPHA            0.20f

// AO module: mặc định tín hiệu tăng khi phản hồi CO tăng.
// Cần kiểm tra thực nghiệm để xác nhận.
#define MQ7_ROR_INVERT_SIGNAL        0

#define MQ7_ROR_MIN_VALID_SIGNAL     0
#define MQ7_ROR_MAX_VALID_SIGNAL     4095

#endif

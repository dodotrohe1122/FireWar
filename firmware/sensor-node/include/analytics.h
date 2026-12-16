#ifndef ANALYTICS_H
#define ANALYTICS_H

#include "sensors.h"

enum class NodeStatus {
    NORMAL,         
    FALSE_ALARM,    // Trạng thái AI nhận diện nhiễu (nước hoa, cồn, khí nóng không khói)
    WARNING,        // Cảnh báo cháy âm ỉ sớm (PRE_FIRE)
    FIRE,           // Cháy bùng phát (FIRE)
    FAULT_OFFLINE  
};

struct AnalyticsData
{
    bool smokeDetected;
    bool flameDetected;
    bool tempDetected;
    bool coDetected;
    bool fire;
    bool warning;
    int aiLabel;    // Lưu nhãn gốc do Random Forest dự đoán (0, 1, 2, 3)
    
    NodeStatus status;
    
    const char* getStatusString() const {
        switch (status) {
            case NodeStatus::NORMAL:         return "NORMAL";
            case NodeStatus::FALSE_ALARM:    return "FALSE_ALARM";
            case NodeStatus::WARNING:        return "WARNING";
            case NodeStatus::FIRE:          return "FIRE";
            case NodeStatus::FAULT_OFFLINE:  return "FAULT_OFFLINE";
            default:                         return "UNKNOWN";
        }
    }
};

// =========================
// 3. KHAI BÁO HÀM PHÂN TÍCH
// =========================
AnalyticsData analyze_data(const SensorData& sensorData, bool isTimeout = false);

#endif // ANALYTICS_H

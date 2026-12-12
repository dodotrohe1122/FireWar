#ifndef SENSORS_H
#define SENSORS_H

// =========================
// SENSOR DATA STRUCTURE
// =========================

struct SensorData
{
    int mq2Value;
    int coValue;
    int flameValue;
    float tempValue;
    bool flameDetected;
    float rorRate;
};

// =========================
// SENSOR FUNCTIONS
// =========================

void sensors_init();

SensorData sensors_read();

#endif
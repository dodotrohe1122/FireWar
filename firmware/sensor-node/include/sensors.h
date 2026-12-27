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
    float rorRate_temp;
    float rorRate_MQ2;
    float rorRate_MQ7;
};

// =========================
// SENSOR FUNCTIONS
// =========================

void sensors_init();

SensorData sensors_read();

#endif
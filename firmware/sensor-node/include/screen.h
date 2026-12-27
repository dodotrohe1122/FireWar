#ifndef SCREEN_H
#define SCREEN_H

#include <Arduino.h>

bool screenInit();

void screenShowData(
    float temperature,
    int smokeValue,
    bool flameDetected,
    float coValue,
    float rorTemp,
    float rorMQ2,
    const char* status,
    bool fireDetected
);

void screenShowError(const char* message);

#endif
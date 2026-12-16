
#pragma once

#include <Arduino.h>
#include <math.h>
#include <stdint.h>
#include "config.h"

#if WINDOW_SIZE < 3
#error "WINDOW_SIZE must be >= 3"
#endif

#if SAMPLE_INTERVAL_MS == 0
#error "SAMPLE_INTERVAL_MS must be > 0"
#endif

class RateOfRiseDetector
{
private:

    // --------------------------------------------------------
    // 1. CONFIGURATION
    // --------------------------------------------------------

    static constexpr float EMA_ALPHA = 0.25f;

    // --------------------------------------------------------
    // 2. RING BUFFER
    // --------------------------------------------------------

    float buffer[WINDOW_SIZE];
    uint32_t timeBuffer[WINDOW_SIZE];

    uint16_t headIndex;
    uint16_t sampleCount;

    // --------------------------------------------------------
    // 3. SAMPLING
    // --------------------------------------------------------

    uint32_t lastSampleTime;
    bool hasSampled;

    // --------------------------------------------------------
    // 4. EMA FILTER
    // --------------------------------------------------------

    float filteredTemp;
    bool isFirstSample;

    // --------------------------------------------------------
    // 5. OUTPUT
    // --------------------------------------------------------

    float lastRatePerMin;

    // --------------------------------------------------------
    // 6. CHECK VALID FLOAT
    // --------------------------------------------------------

    bool isValidTemperature(float value) const
    {
        return !isnan(value) && !isinf(value);
    }

    // --------------------------------------------------------
    // 7. LOW-PASS FILTER (EMA)
    //
    // y[n] = alpha*x[n] + (1-alpha)*y[n-1]
    // --------------------------------------------------------

    float lowPassFilter(float rawTemp)
    {
        if (isFirstSample)
        {
            filteredTemp = rawTemp;
            isFirstSample = false;
        }
        else
        {
            filteredTemp =
                EMA_ALPHA * rawTemp +
                (1.0f - EMA_ALPHA) * filteredTemp;
        }

        return filteredTemp;
    }

    // --------------------------------------------------------
    // 8. LINEAR REGRESSION
    //
    // Calculate slope using all samples in the window.
    //
    // x = elapsed time (seconds)
    // y = filtered temperature (°C)
    //
    // RoR = (Sxy / Sxx) * 60
    // --------------------------------------------------------

    bool calculateRoR(float &outRatePerMin)
    {
        if (sampleCount < WINDOW_SIZE)
        {
            return false;
        }

        // headIndex points to the oldest sample
        uint16_t oldestIndex = headIndex;

        uint32_t oldestTime = timeBuffer[oldestIndex];

        float sumX = 0.0f;
        float sumY = 0.0f;

        // ----------------------------------------------------
        // STEP 1: Calculate mean X and mean Y
        // ----------------------------------------------------

        for (uint16_t i = 0; i < WINDOW_SIZE; i++)
        {
            uint16_t index =
                (oldestIndex + i) % WINDOW_SIZE;

            uint32_t elapsedMs =
                (uint32_t)(timeBuffer[index] - oldestTime);

            float x = (float)elapsedMs / 1000.0f;
            float y = buffer[index];

            sumX += x;
            sumY += y;
        }

        float n = (float)WINDOW_SIZE;

        float meanX = sumX / n;
        float meanY = sumY / n;

        // ----------------------------------------------------
        // STEP 2: Calculate Sxx and Sxy
        // ----------------------------------------------------

        float Sxx = 0.0f;
        float Sxy = 0.0f;

        for (uint16_t i = 0; i < WINDOW_SIZE; i++)
        {
            uint16_t index =
                (oldestIndex + i) % WINDOW_SIZE;

            uint32_t elapsedMs =
                (uint32_t)(timeBuffer[index] - oldestTime);

            float x = (float)elapsedMs / 1000.0f;
            float y = buffer[index];

            float dx = x - meanX;
            float dy = y - meanY;

            Sxx += dx * dx;
            Sxy += dx * dy;
        }

        // ----------------------------------------------------
        // STEP 3: Prevent division by zero
        // ----------------------------------------------------

        if (Sxx <= 0.000001f)
        {
            return false;
        }

        // ----------------------------------------------------
        // STEP 4: Calculate temperature slope
        // ----------------------------------------------------

        float slopePerSecond = Sxy / Sxx;

        // Convert °C/second to °C/minute
        float ratePerMin = slopePerSecond * 60.0f;

        if (!isValidTemperature(ratePerMin))
        {
            return false;
        }

        outRatePerMin = ratePerMin;

        return true;
    }

public:

    // ========================================================
    // 9. CONSTRUCTOR
    // ========================================================

    RateOfRiseDetector()
        :
        headIndex(0),
        sampleCount(0),
        lastSampleTime(0),
        hasSampled(false),
        filteredTemp(0.0f),
        isFirstSample(true),
        lastRatePerMin(0.0f)
    {
    }

    // ========================================================
    // 10. UPDATE
    //
    // rawTemp       : Temperature input (°C)
    // outRatePerMin : Temperature RoR (°C/min)
    // outSmoothTemp : Filtered temperature (°C)
    //
    // Returns:
    // true  = New RoR calculation available
    // false = Not sampled / insufficient data / invalid input
    // ========================================================

    bool update(
        float rawTemp,
        float &outRatePerMin,
        float &outSmoothTemp
    )
    {
        // Keep last valid output
        outRatePerMin = lastRatePerMin;

        outSmoothTemp =
            isFirstSample ? 0.0f : filteredTemp;

        // ----------------------------------------------------
        // STEP 1: Validate input
        // ----------------------------------------------------

        if (!isValidTemperature(rawTemp))
        {
            return false;
        }

        // ----------------------------------------------------
        // STEP 2: Sampling interval control
        // ----------------------------------------------------

        uint32_t currentMillis = millis();

        if (hasSampled)
        {
            uint32_t elapsed =
                (uint32_t)(currentMillis - lastSampleTime);

            if (elapsed < SAMPLE_INTERVAL_MS)
            {
                return false;
            }
        }

        lastSampleTime = currentMillis;
        hasSampled = true;

        // ----------------------------------------------------
        // STEP 3: EMA filtering
        // ----------------------------------------------------

        float smoothTemp = lowPassFilter(rawTemp);

        outSmoothTemp = smoothTemp;

        // ----------------------------------------------------
        // STEP 4: Insert sample into ring buffer
        // ----------------------------------------------------

        buffer[headIndex] = smoothTemp;
        timeBuffer[headIndex] = currentMillis;

        headIndex++;

        if (headIndex >= WINDOW_SIZE)
        {
            headIndex = 0;
        }

        if (sampleCount < WINDOW_SIZE)
        {
            sampleCount++;
        }

        // ----------------------------------------------------
        // STEP 5: Wait for a complete window
        // ----------------------------------------------------

        if (sampleCount < WINDOW_SIZE)
        {
            lastRatePerMin = 0.0f;
            outRatePerMin = 0.0f;

            return false;
        }

        // ----------------------------------------------------
        // STEP 6: Calculate RoR using linear regression
        // ----------------------------------------------------

        float calculatedRate = 0.0f;

        if (!calculateRoR(calculatedRate))
        {
            return false;
        }

        // ----------------------------------------------------
        // STEP 7: Update output
        // ----------------------------------------------------

        lastRatePerMin = calculatedRate;
        outRatePerMin = calculatedRate;

        return true;
    }

    // ========================================================
    // 11. RESET
    // ========================================================

    void reset()
    {
        headIndex = 0;
        sampleCount = 0;

        lastSampleTime = 0;
        hasSampled = false;

        filteredTemp = 0.0f;
        isFirstSample = true;

        lastRatePerMin = 0.0f;
    }

    // ========================================================
    // 12. GETTERS
    // ========================================================

    float getLastRatePerMin() const
    {
        return lastRatePerMin;
    }

    float getFilteredTemp() const
    {
        return filteredTemp;
    }

    uint16_t getSampleCount() const
    {
        return sampleCount;
    }

    bool isReady() const
    {
        return sampleCount >= WINDOW_SIZE;
    }
};

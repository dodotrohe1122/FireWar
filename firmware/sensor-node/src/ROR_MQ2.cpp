
#pragma once

#include <Arduino.h>
#include <math.h>
#include <stdint.h>
#include "config.h"

// ============================================================
// MQ-2 RATE OF RISE DETECTOR
//
// Architecture:
// 1. Input Validation
// 2. Non-blocking Sampling
// 3. EMA Low-pass Filter
// 4. Circular Ring Buffer
// 5. Real Timestamp
// 6. Linear Regression
// 7. Signal Direction Correction
//
// Input:
//   MQ-2 analog signal (ADC / Voltage / Rs / R0)
//
// Output:
//   Rate of change per minute
//
// Examples:
//   ADC       -> ADC counts/min
//   Voltage   -> V/min
//   Rs/R0     -> ratio/min
//
// IMPORTANT:
// Positive RoR means the gas-responsive signal is increasing.
// ============================================================


// ============================================================
// 1. CONFIGURATION
// ============================================================

// Window size
#ifndef MQ2_ROR_WINDOW_SIZE

    #ifdef WINDOW_SIZE
        #define MQ2_ROR_WINDOW_SIZE WINDOW_SIZE
    #else
        #define MQ2_ROR_WINDOW_SIZE 15
    #endif

#endif


// Sampling interval: 1 second by default
#ifndef MQ2_ROR_SAMPLE_INTERVAL_MS
    #define MQ2_ROR_SAMPLE_INTERVAL_MS 1000UL
#endif


// EMA smoothing factor
#ifndef MQ2_ROR_EMA_ALPHA
    #define MQ2_ROR_EMA_ALPHA 0.25f
#endif


// Signal direction:
//
// 0 = Higher input signal means stronger gas response.
//     Typical MQ-2 analog module AO.
//
// 1 = Lower input signal means stronger gas response.
//     For example, Rs or Rs/R0.
//
// Inversion affects the RoR direction, not the
// reported filtered input signal.

#ifndef MQ2_ROR_INVERT_SIGNAL
    #define MQ2_ROR_INVERT_SIGNAL 0
#endif


// ============================================================
// 2. COMPILE-TIME VALIDATION
// ============================================================

#if MQ2_ROR_WINDOW_SIZE < 3
    #error "MQ2_ROR_WINDOW_SIZE must be >= 3"
#endif

#if MQ2_ROR_SAMPLE_INTERVAL_MS == 0
    #error "MQ2_ROR_SAMPLE_INTERVAL_MS must be > 0"
#endif

#if MQ2_ROR_INVERT_SIGNAL != 0 && MQ2_ROR_INVERT_SIGNAL != 1
    #error "MQ2_ROR_INVERT_SIGNAL must be 0 or 1"
#endif


class MQ2RateOfRiseDetector
{
private:

    // ========================================================
    // 3. RING BUFFER
    // ========================================================

    float signalBuffer[MQ2_ROR_WINDOW_SIZE];

    uint32_t timeBuffer[MQ2_ROR_WINDOW_SIZE];

    uint16_t headIndex;
    uint16_t sampleCount;


    // ========================================================
    // 4. SAMPLING CONTROL
    // ========================================================

    uint32_t lastSampleTime;

    bool hasSampled;


    // ========================================================
    // 5. EMA FILTER
    // ========================================================

    float filteredSignal;

    float alpha;

    bool isFirstSample;


    // ========================================================
    // 6. OUTPUT
    // ========================================================

    float lastRatePerMin;


    // ========================================================
    // 7. INPUT VALIDATION
    // ========================================================

    bool isValidSignal(float value) const
    {
        if (isnan(value) || isinf(value))
        {
            return false;
        }

        // Optional lower limit
        #ifdef MQ2_ROR_MIN_VALID_SIGNAL

            if (value < (float)MQ2_ROR_MIN_VALID_SIGNAL)
            {
                return false;
            }

        #endif

        // Optional upper limit
        #ifdef MQ2_ROR_MAX_VALID_SIGNAL

            if (value > (float)MQ2_ROR_MAX_VALID_SIGNAL)
            {
                return false;
            }

        #endif

        return true;
    }


    // ========================================================
    // 8. EMA LOW-PASS FILTER
    //
    // y[n] = alpha*x[n] + (1-alpha)*y[n-1]
    // ========================================================

    float lowPassFilter(float rawSignal)
    {
        if (isFirstSample)
        {
            filteredSignal = rawSignal;

            isFirstSample = false;
        }
        else
        {
            filteredSignal =
                alpha * rawSignal +
                (1.0f - alpha) * filteredSignal;
        }

        return filteredSignal;
    }


    // ========================================================
    // 9. LINEAR REGRESSION
    //
    // x = elapsed time (seconds)
    // y = filtered MQ-2 signal
    //
    // slope = Sxy / Sxx
    //
    // RoR = slope * 60
    //
    // Signal inversion is applied when configured.
    // ========================================================

    bool calculateRoR(float &outRatePerMin)
    {
        if (sampleCount < MQ2_ROR_WINDOW_SIZE)
        {
            return false;
        }


        // ----------------------------------------------------
        // STEP 1: Find oldest sample
        // ----------------------------------------------------

        uint16_t oldestIndex = headIndex;

        uint32_t oldestTime = timeBuffer[oldestIndex];


        float sumX = 0.0f;
        float sumY = 0.0f;


        // ----------------------------------------------------
        // STEP 2: Calculate mean X and mean Y
        // ----------------------------------------------------

        for (uint16_t i = 0; i < MQ2_ROR_WINDOW_SIZE; i++)
        {
            uint16_t index =
                (oldestIndex + i) % MQ2_ROR_WINDOW_SIZE;

            // Unsigned subtraction handles millis() rollover
            uint32_t elapsedMs =
                (uint32_t)(timeBuffer[index] - oldestTime);

            float x = (float)elapsedMs / 1000.0f;

            float y = signalBuffer[index];

            sumX += x;
            sumY += y;
        }


        float n = (float)MQ2_ROR_WINDOW_SIZE;

        float meanX = sumX / n;
        float meanY = sumY / n;


        // ----------------------------------------------------
        // STEP 3: Calculate Sxx and Sxy
        // ----------------------------------------------------

        float Sxx = 0.0f;
        float Sxy = 0.0f;


        for (uint16_t i = 0; i < MQ2_ROR_WINDOW_SIZE; i++)
        {
            uint16_t index =
                (oldestIndex + i) % MQ2_ROR_WINDOW_SIZE;

            uint32_t elapsedMs =
                (uint32_t)(timeBuffer[index] - oldestTime);

            float x = (float)elapsedMs / 1000.0f;

            float y = signalBuffer[index];

            float dx = x - meanX;
            float dy = y - meanY;

            Sxx += dx * dx;
            Sxy += dx * dy;
        }


        // ----------------------------------------------------
        // STEP 4: Prevent division by zero
        // ----------------------------------------------------

        if (Sxx <= 0.000001f)
        {
            return false;
        }


        // ----------------------------------------------------
        // STEP 5: Calculate slope
        // ----------------------------------------------------

        float slopePerSecond = Sxy / Sxx;


        // ----------------------------------------------------
        // STEP 6: Convert to rate per minute
        // ----------------------------------------------------

        float ratePerMin = slopePerSecond * 60.0f;


        // ----------------------------------------------------
        // STEP 7: Correct signal direction
        // ----------------------------------------------------

        #if MQ2_ROR_INVERT_SIGNAL == 1

            // For Rs / R0:
            // Gas response increases when resistance decreases.

            ratePerMin = -ratePerMin;

        #endif


        // ----------------------------------------------------
        // STEP 8: Validate calculation
        // ----------------------------------------------------

        if (isnan(ratePerMin) || isinf(ratePerMin))
        {
            return false;
        }

        outRatePerMin = ratePerMin;

        return true;
    }


public:

    // ========================================================
    // 10. CONSTRUCTOR
    // ========================================================

    MQ2RateOfRiseDetector()
        :
        headIndex(0),
        sampleCount(0),
        lastSampleTime(0),
        hasSampled(false),
        filteredSignal(0.0f),
        alpha(MQ2_ROR_EMA_ALPHA),
        isFirstSample(true),
        lastRatePerMin(0.0f)
    {
        // Validate EMA coefficient

        if (isnan(alpha) ||
            isinf(alpha) ||
            alpha <= 0.0f ||
            alpha > 1.0f)
        {
            alpha = 0.25f;
        }
    }


    // ========================================================
    // 11. MAIN UPDATE
    //
    // rawSignal:
    //   Analog MQ-2 sensor response
    //
    // outRatePerMin:
    //   Rate of change per minute
    //
    // outSmoothSignal:
    //   EMA-filtered MQ-2 signal
    //
    // Returns:
    // true  = New valid RoR calculated
    // false = Not sampled / insufficient data / invalid input
    // ========================================================

    bool update(
        float rawSignal,
        float &outRatePerMin,
        float &outSmoothSignal
    )
    {
        // Preserve last valid result

        outRatePerMin = lastRatePerMin;

        outSmoothSignal =
            isFirstSample ? 0.0f : filteredSignal;


        // ----------------------------------------------------
        // STEP 1: Validate input
        // ----------------------------------------------------

        if (!isValidSignal(rawSignal))
        {
            return false;
        }


        // ----------------------------------------------------
        // STEP 2: Non-blocking sampling control
        // ----------------------------------------------------

        uint32_t currentMillis = millis();

        if (hasSampled)
        {
            uint32_t elapsed =
                (uint32_t)(currentMillis - lastSampleTime);

            if (elapsed < MQ2_ROR_SAMPLE_INTERVAL_MS)
            {
                return false;
            }
        }

        lastSampleTime = currentMillis;

        hasSampled = true;


        // ----------------------------------------------------
        // STEP 3: EMA filtering
        // ----------------------------------------------------

        float smoothSignal = lowPassFilter(rawSignal);

        outSmoothSignal = smoothSignal;


        // ----------------------------------------------------
        // STEP 4: Insert sample into ring buffer
        // ----------------------------------------------------

        signalBuffer[headIndex] = smoothSignal;

        timeBuffer[headIndex] = currentMillis;

        headIndex++;

        if (headIndex >= MQ2_ROR_WINDOW_SIZE)
        {
            headIndex = 0;
        }

        if (sampleCount < MQ2_ROR_WINDOW_SIZE)
        {
            sampleCount++;
        }


        // ----------------------------------------------------
        // STEP 5: Wait for a complete window
        // ----------------------------------------------------

        if (sampleCount < MQ2_ROR_WINDOW_SIZE)
        {
            lastRatePerMin = 0.0f;

            outRatePerMin = 0.0f;

            return false;
        }


        // ----------------------------------------------------
        // STEP 6: Calculate regression-based RoR
        // ----------------------------------------------------

        float calculatedRate = 0.0f;

        if (!calculateRoR(calculatedRate))
        {
            return false;
        }


        // ----------------------------------------------------
        // STEP 7: Update outputs
        // ----------------------------------------------------

        lastRatePerMin = calculatedRate;

        outRatePerMin = calculatedRate;

        return true;
    }


    // ========================================================
    // 12. RESET
    // ========================================================

    void reset()
    {
        headIndex = 0;

        sampleCount = 0;

        lastSampleTime = 0;

        hasSampled = false;

        filteredSignal = 0.0f;

        isFirstSample = true;

        lastRatePerMin = 0.0f;
    }


    // ========================================================
    // 13. GETTERS
    // ========================================================

    float getLastRatePerMin() const
    {
        return lastRatePerMin;
    }

    float getFilteredSignal() const
    {
        return filteredSignal;
    }

    uint16_t getSampleCount() const
    {
        return sampleCount;
    }

    bool isReady() const
    {
        return sampleCount >= MQ2_ROR_WINDOW_SIZE;
    }

    uint16_t getWindowSize() const
    {
        return MQ2_ROR_WINDOW_SIZE;
    }

    uint32_t getSampleIntervalMs() const
    {
        return MQ2_ROR_SAMPLE_INTERVAL_MS;
    }
};

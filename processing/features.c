#include "features.h"
#include <math.h>

float calculate_rms(float *data, uint16_t len)
{
    float sum = 0.0f;
    for (uint16_t i = 0; i < len; i++)
        sum += data[i] * data[i];

    return sqrtf(sum / len);
}

float calculate_peak(float *data, uint16_t len)
{
    float peak = 0.0f;
    for (uint16_t i = 0; i < len; i++)
    {
        if (fabsf(data[i]) > peak)
            peak = fabsf(data[i]);
    }
    return peak;
}

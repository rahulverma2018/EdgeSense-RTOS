#include "sensor.h"
#include <math.h>

static float time = 0.0f;

void sensor_init(void)
{
    time = 0.0f;
}

void sensor_read(float *buffer, uint16_t len)
{
    for (uint16_t i = 0; i < len; i++)
    {
        buffer[i] = sinf(2.0f * 3.14159f * 50.0f * time);
        time += 0.001f;  // Simulated sampling interval
    }
}

#include <stdio.h>
#include <pthread.h>
#include "../sensor/sensor.h"
#include "../processing/features.h"
#include "queue.h"
#include <unistd.h>

static float sensor_buffer[SENSOR_BUFFER_SIZE];

void* sensor_thread(void *arg)
{
    system_data_t data;
    while (1)
    {
        sensor_read(sensor_buffer, SENSOR_BUFFER_SIZE);
        data.rms  = calculate_rms(sensor_buffer, SENSOR_BUFFER_SIZE);
        data.peak = calculate_peak(sensor_buffer, SENSOR_BUFFER_SIZE);

        queue_send(data);
        sleep(1);
    }
    return NULL;
}

void* logger_thread(void *arg)
{
    while (1)
    {
        system_data_t data = queue_receive();
        printf("[RTOS] RMS=%.3f PEAK=%.3f\n", data.rms, data.peak);
    }
    return NULL;
}

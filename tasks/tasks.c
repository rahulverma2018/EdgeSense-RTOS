#include "tasks.h"
#include "../sensor/sensor.h"
#include "../processing/features.h"
#include "../processing/system_data.h"
#include "../utils/logger.h"

static float sensor_buffer[SENSOR_BUFFER_SIZE];
static system_data_t system_data;

void sensor_task(void)
{
    sensor_read(sensor_buffer, SENSOR_BUFFER_SIZE);
}

void processing_task(void)
{
    system_data.rms  = calculate_rms(sensor_buffer, SENSOR_BUFFER_SIZE);
    system_data.peak = calculate_peak(sensor_buffer, SENSOR_BUFFER_SIZE);
}

void logger_task(void)
{
    log_value("RMS", system_data.rms);
    log_value("PEAK", system_data.peak);
}

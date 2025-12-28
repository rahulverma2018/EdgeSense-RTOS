#include "sensor/sensor.h"
#include "processing/features.h"
#include "utils/logger.h"
#include "utils/delay.h"

float sensor_buffer[SENSOR_BUFFER_SIZE];

int main(void)
{
    sensor_init();
    log_info("Predictive Maintenance System Started");

    while (1)
    {
        sensor_read(sensor_buffer, SENSOR_BUFFER_SIZE);

        float rms = calculate_rms(sensor_buffer, SENSOR_BUFFER_SIZE);
        float peak = calculate_peak(sensor_buffer, SENSOR_BUFFER_SIZE);

        log_value("RMS", rms);
        log_value("PEAK", peak);

        delay_ms(1000); // 1 Hz reporting rate
    }

    return 0;
}

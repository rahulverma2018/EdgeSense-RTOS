#ifndef SENSOR_H
#define SENSOR_H

#include <stdint.h>

#define SENSOR_BUFFER_SIZE 256

void sensor_init(void);
void sensor_read(float *buffer, uint16_t len);

#endif

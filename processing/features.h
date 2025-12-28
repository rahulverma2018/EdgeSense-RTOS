#ifndef FEATURES_H
#define FEATURES_H

#include <stdint.h>

float calculate_rms(float *data, uint16_t len);
float calculate_peak(float *data, uint16_t len);

#endif

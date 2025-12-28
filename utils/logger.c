#include "logger.h"
#include <stdio.h>

void log_info(const char *msg)
{
    printf("[INFO] %s\n", msg);
}

void log_value(const char *label, float value)
{
    printf("[DATA] %s: %.3f\n", label, value);
}

#include "delay.h"
#include <unistd.h>

void delay_ms(unsigned int ms)
{
    usleep(ms * 1000);
}

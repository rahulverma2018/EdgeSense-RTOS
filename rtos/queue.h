#ifndef QUEUE_H
#define QUEUE_H

#include <pthread.h>

typedef struct {
    float rms;
    float peak;
} system_data_t;

void queue_init(void);
void queue_send(system_data_t data);
system_data_t queue_receive(void);

#endif

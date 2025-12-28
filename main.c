#include <pthread.h>
#include "rtos/queue.h"

extern void* sensor_thread(void*);
extern void* logger_thread(void*);

int main(void)
{
    pthread_t sensor_t, logger_t;

    queue_init();

    pthread_create(&sensor_t, NULL, sensor_thread, NULL);
    pthread_create(&logger_t, NULL, logger_thread, NULL);

    pthread_join(sensor_t, NULL);
    pthread_join(logger_t, NULL);

    return 0;
}

#include "queue.h"

static system_data_t shared_data;
static pthread_mutex_t lock;
static pthread_cond_t cond;

void queue_init(void)
{
    pthread_mutex_init(&lock, NULL);
    pthread_cond_init(&cond, NULL);
}

void queue_send(system_data_t data)
{
    pthread_mutex_lock(&lock);
    shared_data = data;
    pthread_cond_signal(&cond);
    pthread_mutex_unlock(&lock);
}

system_data_t queue_receive(void)
{
    pthread_mutex_lock(&lock);
    pthread_cond_wait(&cond, &lock);
    system_data_t data = shared_data;
    pthread_mutex_unlock(&lock);
    return data;
}

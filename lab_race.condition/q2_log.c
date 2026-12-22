#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];
int log_index = 0;

void *writer(void *arg)
{
    char id = *(char *)arg;

    for (int i = 0; i < 5; i++)
    {
        int idx = log_index;          // read
        usleep(100);                  // small delay so the race is easy to see
        log_buffer[idx] = id;         // write
        log_index = idx + 1;          // increment
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2, t3;
    char id1 = '1', id2 = '2', id3 = '3';

    for (int i = 0; i < 50; i++)
        log_buffer[i] = '_';

    pthread_create(&t1, NULL, writer, &id1);
    pthread_create(&t2, NULL, writer, &id2);
    pthread_create(&t3, NULL, writer, &id3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    printf("log_buffer: ");
    for (int i = 0; i < 20; i++)
        printf("%c", log_buffer[i]);
    printf("\nlog_index = %d (expected 15)\n", log_index);
    return 0;
}

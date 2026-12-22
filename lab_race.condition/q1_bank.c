#include <stdio.h>
#include <pthread.h>

int bank_balance = 1000;

void *depositor(void *arg)
{
    for (int i = 0; i < 100000; i++)
        bank_balance = bank_balance + 10;
    return NULL;
}

void *withdrawer(void *arg)
{
    for (int i = 0; i < 100000; i++)
        bank_balance = bank_balance - 10;
    return NULL;
}

int main(void)
{
    pthread_t a, b;

    pthread_create(&a, NULL, depositor, NULL);
    pthread_create(&b, NULL, withdrawer, NULL);

    pthread_join(a, NULL);
    pthread_join(b, NULL);

    printf("Final bank_balance = %d (expected 1000)\n", bank_balance);
    return 0;
}

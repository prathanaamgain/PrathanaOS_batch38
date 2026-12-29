#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

int account_A = 1000;
int account_B = 1000;

pthread_mutex_t lock_A;
pthread_mutex_t lock_B;

void* transfer_A_to_B(void* arg) {
    (void)arg;
    pthread_mutex_lock(&lock_A);
    printf("Thread 1: Locked A, waiting for B...\n");
    usleep(1000); // Force scheduler context switch

    pthread_mutex_lock(&lock_B); // Blocks forever
    account_A -= 100;
    account_B += 100;
    printf("Thread 1: Transfer complete.\n");

    pthread_mutex_unlock(&lock_B);
    pthread_mutex_unlock(&lock_A);
    return NULL;
}

void* transfer_B_to_A(void* arg) {
    (void)arg;
    pthread_mutex_lock(&lock_B);
    printf("Thread 2: Locked B, waiting for A...\n");
    usleep(1000); // Force scheduler context switch

    pthread_mutex_lock(&lock_A); // Blocks forever
    account_B -= 200;
    account_A += 200;
    printf("Thread 2: Transfer complete.\n");

    pthread_mutex_unlock(&lock_A);
    pthread_mutex_unlock(&lock_B);
    return NULL;
}

int main(void) {
    pthread_mutex_init(&lock_A, NULL);
    pthread_mutex_init(&lock_B, NULL);

    pthread_t t1, t2;
    pthread_create(&t1, NULL, transfer_A_to_B, NULL);
    pthread_create(&t2, NULL, transfer_B_to_A, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final -> A: %d, B: %d\n", account_A, account_B);

    pthread_mutex_destroy(&lock_A);
    pthread_mutex_destroy(&lock_B);
    return 0;
}

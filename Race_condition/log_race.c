#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

#define WRITES_PER_THREAD 5

char log_buffer[50];
int log_index = 0;

void* log_writer(void* arg) {
    char thread_id = *(char*)arg;

    for (int i = 0; i < WRITES_PER_THREAD; i++) {
       
        int current_index = log_index;

        
        usleep(1000);

       
        log_buffer[current_index] = thread_id;

       
        log_index = current_index + 1;
    }

    return NULL;
}

int main(void) {
    pthread_t threads[3];
    char thread_ids[3] = {'1', '2', '3'};

    for (int i = 0; i < 3; i++) {
        if (pthread_create(&threads[i], NULL, log_writer, &thread_ids[i]) != 0) {
            perror("Failed to create thread");
            return EXIT_FAILURE;
        }
    }

    
    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }

    printf("Expected log_index: 15\n");
    printf("Final log_index:    %d\n", log_index);
    printf("Final log_buffer:   %s\n", log_buffer);

    return EXIT_SUCCESS;
}
	

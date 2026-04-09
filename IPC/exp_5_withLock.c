#include <stdio.h>// Standard I/O library
#include <stdlib.h>// Standard library for memory management and process control
#include <unistd.h>// POSIX API for fork and usleep
#include <sys/wait.h>// For wait function to wait for child processes
#include <sys/mman.h>// For memory mapping to create shared memory
#include <semaphore.h>// For semaphore functions

int main() {
    int *counter;
    sem_t *lock;

    // Shared memory for counter and semaphore
    counter = mmap(NULL, sizeof(int), 
                   PROT_READ | PROT_WRITE,
                   MAP_SHARED | MAP_ANONYMOUS, -1, 0);

    lock = mmap(NULL, sizeof(sem_t),
                PROT_READ | PROT_WRITE,
                MAP_SHARED | MAP_ANONYMOUS, -1, 0);

    *counter = 0;

    // Initialize semaphore (1 = unlocked)
    sem_init(lock, 1, 1);

    int n = 5; // number of child processes

    for(int i = 0; i < n; i++) {
        if(fork() == 0) {
            for(int j = 0; j < 1000; j++) {
                sem_wait(lock);   // LOCK
                (*counter)++;
                usleep(10);
                sem_post(lock);   // UNLOCK
            }
            exit(0);
        }
    }

    for(int i = 0; i < n; i++)
        wait(NULL);

    printf("Final counter (With Lock): %d\n", *counter);

    sem_destroy(lock);

    return 0;
}

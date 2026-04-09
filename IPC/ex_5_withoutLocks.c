#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/mman.h>

int main() {
    int *counter;

    // Create shared memory for counter
    counter = mmap(NULL, sizeof(int), 
                   PROT_READ | PROT_WRITE,
                   MAP_SHARED | MAP_ANONYMOUS, -1, 0);

    *counter = 0;  // initialize counter

    int n = 5;  // number of child processes

    for(int i = 0; i < n; i++) {
        if(fork() == 0) {
            // Child process
            for(int j = 0; j < 2000; j++) {
                int temp = *counter;
                temp++;
                usleep(10);  // small delay to increase race condition
                *counter = temp;
            }
            exit(0);
        }
    }

    // Parent waits for all children
    for(int i = 0; i < n; i++)
        wait(NULL);

    printf("Final counter (No Lock): %d\n", *counter);

    return 0;
}

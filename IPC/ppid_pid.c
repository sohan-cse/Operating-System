#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    pid_t pid = fork();  // create child

    if (pid == 0) {  // child
        while (1) {
            printf("Child PID: %d, Parent PID: %d\n", getpid(), getppid());
            sleep(3);
        }
    } else {  // parent
        printf("Parent PID: %d, Child PID: %d\n", getpid(), pid);
        sleep(10);  // parent lives 10 seconds, then exits
        printf("Parent exiting\n");
        exit(0);
    }
}
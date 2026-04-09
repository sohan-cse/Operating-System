#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid, ppid;

    pid = getpid();   // get my PID
    ppid = getppid(); // get parent PID

    printf("My PID: %d\n", pid);
    printf("My Parent PID: %d\n", ppid);
    printf("My PID %d\n",getpid());
    printf("My parent's pid %d\n",getppid());

    printf("\nChecking parent PID every 3 seconds:\n");

    while(1) {
        ppid = getppid();       // update parent PID
        printf("Current Parent PID: %d\n", ppid);
        sleep(3);               // wait 3 seconds
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    int fd[2];
    if (pipe(fd) == -1) {
        perror("pipe failed");
        return 1;
    }

    pid_t pid;
    int operations = 4;

    for (int i = 0; i < operations; i++) {
        pid = fork();
        if (pid < 0) {
            perror("fork failed");
            return 1;
        }
        if (pid == 0) {
            int result;
            switch (i) {
                case 0: result = a + b; break;        // Addition
                case 1: result = a - b; break;        // Subtraction
                case 2: result = a * b; break;        // Multiplication
                case 3: result = (b != 0) ? a / b : 0; break; // Division
            }
            write(fd[1], &result, sizeof(result));
            close(fd[1]); // close write end in child
            exit(0);
        }
    }

    close(fd[1]); // parent closes write end
    int value;
    const char *names[] = {"Addition", "Subtraction", "Multiplication", "Division"};

    printf("\nResults collected by Parent:\n");
    for (int i = 0; i < operations; i++) {
        read(fd[0], &value, sizeof(value));
        printf("%s: %d\n", names[i], value);
    }
    close(fd[0]);

    // Wait for all child processes
    for (int i = 0; i < operations; i++) wait(NULL);

    return 0;
}
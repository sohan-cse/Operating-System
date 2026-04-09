#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    FILE *fp;
    pid_t pid;

    // Fork a child process
    pid = fork();

    if(pid < 0) {
        // Error in fork
        perror("fork failed");
        exit(1);
    }
    else if(pid == 0) {
        // Child process
        fp = fopen("data.txt", "w");  // Open file for writing
        if(fp == NULL) {
            perror("File open failed");
            exit(1);
        }
        fprintf(fp, "Hello from Child!\n"); // Write to file
        fclose(fp);
        printf("Child: Data written to file.\n");
        exit(0); // Child exits after writing
    }
    else {
        // Parent process
        wait(NULL); // Wait for child to finish writing

        fp = fopen("data.txt", "r"); // Open file for reading
        if(fp == NULL) {
            perror("File open failed");
            exit(1);
        }
        char buffer[100];
        while(fgets(buffer, sizeof(buffer), fp) != NULL) {
            printf("Parent reads: %s", buffer); // Read and print
        }
        fclose(fp);
    }

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    const int n = 3;

    for (int  i = 0; i < n; i++) {
        pid_t pid = fork();
        if (pid == -1) {
            perror("fork");
            exit(EXIT_FAILURE);
        } else if (pid == 0) {
            printf("Child process %d - PID: %d - PPID: %d\n", i, getpid(), getppid());
        } else {
            printf("Parent process %d - PID: %d\n", i, getpid());
            wait(NULL);
            exit(EXIT_SUCCESS);
        }
    }
    return EXIT_SUCCESS;
}

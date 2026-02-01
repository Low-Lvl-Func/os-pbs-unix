#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    const int n = 3;
    pid_t pid;

    printf("\nParent Process (PID: %d) is starting...\n", getpid());
    printf("-------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        pid = fork();
        if (pid < 0) {
            perror("Fork Failed");
            return EXIT_FAILURE;
        } else if (pid == 0) { //child
            printf("[Child %d] My PID: %d | Parent PID: %d\n", i + 1, getpid(), getppid());
            return EXIT_SUCCESS;
        } else {
            printf("[Parent] Created child %d with PID: %d\n", i + 1, pid);
        }
    }
    for (int i = 0; i < n; i++) {
        wait(NULL);
    }
    return EXIT_SUCCESS;
}

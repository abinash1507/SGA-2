#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

int main() {

    pid_t pid1, pid2;

    pid1 = fork();

    if (pid1 == 0) {
        printf("Child 1 (PID: %d) started.\n", getpid());
        sleep(3);
        printf("Child 1 completed.\n");
        exit(0);
    }

    pid2 = fork();

    if (pid2 == 0) {
        printf("Child 2 (PID: %d) started.\n", getpid());

        while (1) {
            sleep(1);
        }

        exit(0);
    }

    printf("Parent is monitoring child processes...\n");

    sleep(5);

    if (kill(pid2, 0) == 0) {
        printf("Child 2 is unresponsive. Sending SIGTERM...\n");
        kill(pid2, SIGTERM);
    }

    waitpid(pid1, NULL, 0);
    waitpid(pid2, NULL, 0);

    printf("All child processes cleaned up.\n");

    return 0;
}
//The parent creates two child processes using fork(). The first child finishes normally, while the second child runs indefinitely to simulate an unresponsive process. The parent monitors both processes, terminates the unresponsive child using SIGTERM, and uses waitpid() to collect the exit status of both children, preventing zombie processes.
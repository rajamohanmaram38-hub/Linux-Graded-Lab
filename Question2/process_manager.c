#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <signal.h>

int main()
{
    pid_t pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork Failed\n");
        return 1;
    }

    if (pid == 0)
    {
        printf("Child Process Started\n");
        sleep(5);
        printf("Child Process Finished\n");
        exit(0);
    }
    else
    {
        printf("Parent Process ID: %d\n", getpid());
        printf("Child Process ID: %d\n", pid);

        sleep(2);

        printf("Sending SIGTERM to Child...\n");
        kill(pid, SIGTERM);

        wait(NULL);

        printf("Child Process Collected Successfully\n");
    }

    return 0;
}

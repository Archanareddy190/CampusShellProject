#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

void execute_command(char **args)
{
    pid_t pid = fork();

    if(pid == 0)
    {
        execvp(args[0], args);

        perror("Command execution failed");
    }

    else if(pid > 0)
    {
        wait(NULL);
    }

    else
    {
        perror("Fork failed");
    }
}

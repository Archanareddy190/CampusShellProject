#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int builtin_command(char **args)
{
    if (args[0] == NULL)
        return 1;

    if (strcmp(args[0], "exit") == 0)
    {
        exit(0);
    }

    if (strcmp(args[0], "pwd") == 0)
    {
        char cwd[1024];

        getcwd(cwd, sizeof(cwd));
        printf("%s\n", cwd);
        return 1;
    }

    if (strcmp(args[0], "cd") == 0)
    {
        if (args[1] == NULL)
        {
            printf("Usage: cd directory\n");
        }
        else
        {
            chdir(args[1]);
        }
        return 1;
    }

    return 0;
}

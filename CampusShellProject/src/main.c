
#include <stdio.h>

#include "../include/parser.h"
#include "../include/executor.h"
#include "../include/builtin.h"

#define MAX_INPUT 1024
#define MAX_ARGS 64

int main()
{
    char input[MAX_INPUT];
    char *args[MAX_ARGS];

while(1)
    {
        printf("CampusShell> ");

        if(fgets(input, sizeof(input), stdin) == NULL)
            break;

        parse_command(input, args);

        if(args[0] == NULL)
            continue;

        if(builtin_command(args))
            continue;

        execute_command(args);
    }

    return 0;
}

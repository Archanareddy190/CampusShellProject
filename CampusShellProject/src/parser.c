#include <string.h>

void parse_command(char *input, char **args)
{
    int i = 0;

    args[i] = strtok(input, " \n");

    while (args[i] != NULL)
    {
        i++;
        args[i] = strtok(NULL, " \n");
    }
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** main
*/

#include "macro_errors.h"
int corewar(char *argv[]);
int function_h(void);

int main(const int argc, char *argv[])
{
    if (argc == 1)
        return ERROR;
    if (argv[1][0] == '-' && argv[1][1] == 'h' && argv[1][2] == '\0')
        return function_h();
    return corewar(argv);
}

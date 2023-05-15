/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parsing
*/

#include <unistd.h>
#include <stdbool.h>
#include "struct_corewar.h"
#include "flag_management.h"
#include "macro_errors.h"
bool my_strcmp(char const *s1, char const *s2);

int parse_flag(char **argv, int index, corewar_t *corewar)
{
    for (int i = 0; i < 1; i += 1)
        if (my_strcmp(FLAGS[i].flag, argv[index]))
            return FLAGS[i].tab(corewar, argv[index + 1]);
    return SUCCESS;
}

int parsing_corewar(char *argv[], corewar_t *corewar)
{
    for (int i = 1; argv[i] != NULL; i += 1)
        if (parse_flag(argv, i, corewar) == ERROR)
            return ERROR;
    return SUCCESS;
}
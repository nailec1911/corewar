/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include "macro_errors.h"
#include "struct_corewar.h"
int parsing_corewar(char *argv[], corewar_t *corewar);

int corewar(char *argv[])
{
    corewar_t corewar = {0};
    if (parsing_corewar(argv, &corewar) == ERROR)
        return ERROR;

    return SUCCESS;
}

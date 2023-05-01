/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include "macro_errors.h"

static int check_file_type(char *path)
{
    int len = 0;

    for (;path[len] != '\0'; len += 1);
    if (len < 3 || path[len - 2] != '.' || path[len - 1] != 's')
        return ERROR;
    return SUCCESS;
}

int convert_asm(char *path)
{
    if (check_file_type(path) != SUCCESS)
        return ERROR;
    return SUCCESS;
}

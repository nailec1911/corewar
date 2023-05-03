/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include <stddef.h>
#include <stdlib.h>
#include "macro_errors.h"
#include "asm.h"
char *get_file(char *name);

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
    char *str_file = NULL;
    if (check_file_type(path) != SUCCESS)
        return ERROR;
    if ((str_file = get_file(path)) == NULL)
        return ERROR;
    free(str_file);
    return SUCCESS;
}

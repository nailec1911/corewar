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
int skip_header(asm_t *compiler);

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
    asm_t compiler = {0};

    if (check_file_type(path) != SUCCESS)
        return ERROR;
    if ((compiler.full_file_str = get_file(path)) == NULL)
        return ERROR;
    if (skip_header(&compiler) == ERROR)
        return ERROR;
    free(compiler.full_file_str);
    return SUCCESS;
}

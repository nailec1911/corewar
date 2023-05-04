/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** init_compil
*/

#include <stddef.h>
#include "macro_errors.h"
#include "init.h"

static int check_file_type(const char *path)
{
    int len = 0;

    for (;path[len] != '\0'; len += 1);
    if (len < 3 || path[len - 2] != '.' || path[len - 1] != 's')
        return ERROR;
    return SUCCESS;
}

int init_compil(asm_t *compiler, const char *path)
{
    if (compiler == NULL || path == NULL)
        return ERROR;
    if (check_file_type(path) != SUCCESS)
        return ERROR;
    if ((compiler->name_cor = get_name_cor(path)) == NULL)
        return ERROR;
    if ((compiler->full_file_str = get_file(path)) == NULL)
        return ERROR;
    for (; compiler->full_file_str[compiler->len_file] != '\0';
    compiler->len_file += 1);
    if (skip_header(compiler) == ERROR)
        return ERROR;
    return SUCCESS;
}

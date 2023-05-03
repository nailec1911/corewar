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
#include "init.h"
#include "write_compiled.h"

static int check_file_type(const char *path)
{
    int len = 0;

    for (;path[len] != '\0'; len += 1);
    if (len < 3 || path[len - 2] != '.' || path[len - 1] != 's')
        return ERROR;
    return SUCCESS;
}

static int init_compil(asm_t *compiler, const char *path)
{
    if (compiler == NULL)
        return ERROR;
    if (check_file_type(path) != SUCCESS)
        return ERROR;
    if ((compiler->name_cor = get_name_cor(path)) == NULL)
        return ERROR;
    if ((compiler->full_file_str = get_file(path)) == NULL)
        return ERROR;
    if (skip_header(compiler) == ERROR)
        return ERROR;
    return SUCCESS;
}

static void destroy_struct(asm_t *compiler)
{
    free(compiler->full_file_str);
    free(compiler->name_cor);
}

int convert_asm(const char *path)
{
    asm_t compiler = {0};

    if (init_compil(&compiler, path) != SUCCESS)
        return ERROR;
    if (write_compiled(&compiler) == ERROR)
        return ERROR;
    destroy_struct(&compiler);
    return SUCCESS;
}

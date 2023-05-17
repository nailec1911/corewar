/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** asm
*/

#include <stddef.h>
#include <stdlib.h>
#include "macro_errors.h"
#include "init.h"
#include "compil.h"
#include "size_and_label.h"
#include "write_compiled.h"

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
    compiler.buf = compiler.full_file_str + compiler.cursor;
    if (parse_prog(&compiler) == ERROR)
        return ERROR;
    if (count_bytes(&compiler) == ERROR)
        return ERROR;
    if (replace_labels(&compiler) == ERROR)
        return ERROR;
    if (write_compiled(&compiler) == ERROR)
        return ERROR;
    destroy_struct(&compiler);
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** skip_header
*/

#include <stdlib.h>
#include "my_utils.h"
#include "macro_errors.h"
#include "asm.h"
#include "op.h"
#include "init.h"

int skip_header(asm_t *compiler)
{
    compiler->header.magic = COREWAR_EXEC_MAGIC;

    if (skip_free_space(compiler) == ERROR)
        return ERROR;
    if (skip_name(compiler) == ERROR)
        return ERROR;
    if (skip_free_space(compiler) == ERROR)
        return ERROR;
    if (skip_comment(compiler) == ERROR)
        return ERROR;
    if (skip_free_space(compiler) == ERROR)
        return ERROR;
    compiler->buf = compiler->full_file_str + compiler->cursor;
    return SUCCESS;
}

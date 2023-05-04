/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** skip_free_space
*/

#include <stddef.h>
#include "macro_errors.h"
#include "asm.h"
#include "op.h"

static int skip_user_comment(asm_t *compiler)
{
    if (compiler == NULL)
        return ERROR;
    while (compiler->full_file_str[compiler->cursor] != '\n'
    && compiler->full_file_str[compiler->cursor] != '\0')
        compiler->cursor += 1;

    return SUCCESS;
}

int skip_free_space(asm_t *compiler)
{
    if (compiler == NULL)
        return ERROR;
    while ( compiler->full_file_str[compiler->cursor] == ' '
        || compiler->full_file_str[compiler->cursor] == '\t'
        || compiler->full_file_str[compiler->cursor] == '\n'
        || compiler->full_file_str[compiler->cursor] == COMMENT_CHAR) {

        if (compiler->full_file_str[compiler->cursor] == COMMENT_CHAR
        && skip_user_comment(compiler) == ERROR)
            return ERROR;
        else
            compiler->cursor += 1;
    }
    return SUCCESS;
}

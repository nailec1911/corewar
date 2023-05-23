/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** skip_comment
*/

#include <stddef.h>
#include "asm.h"
#include "macro_errors.h"
#include "my_utils.h"

static int fill_comment(asm_t *compiler)
{
    int i = 0;

    while (peek(compiler) != '"'
    && peek(compiler) != '\0' && peek(compiler) != '\n') {
        if (i >= COMMENT_LENGTH)
            return ERROR;
        compiler->header.comment[i] = peek(compiler);
        compiler->cursor += 1;
        i += 1;
    }
    if (peek(compiler) != '"')
        return ERROR;
    compiler->cursor += 1;
    return SUCCESS;
}

int skip_comment(asm_t *compiler)
{
    int offset = 0;

    if (compiler == NULL)
        return ERROR;
    if ((offset = check_word
    (compiler->full_file_str, compiler->cursor, COMMENT_CMD_STRING)) < 0)
        return SUCCESS;
    compiler->cursor += offset;
    while (peek(compiler) == ' '
    || peek(compiler) == '\t')
        compiler->cursor += 1;
    if (peek(compiler) != '"')
        return ERROR;
    compiler->cursor += 1;
    return fill_comment(compiler);
}

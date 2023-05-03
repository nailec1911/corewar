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

static int fill_name(asm_t *compiler, header_t *header)
{
    int i = 0;

    while (compiler->full_file_str[compiler->offset_header] != '"'
    && compiler->full_file_str[compiler->offset_header] != '\0') {
        if (i > PROG_NAME_LENGTH)
            return ERROR;
        header->prog_name[i] = compiler->full_file_str[compiler->offset_header];
        compiler->offset_header += 1;
        i += 1;
    }
    if (compiler->full_file_str[compiler->offset_header] == '\0')
        return ERROR;
    return SUCCESS;
}

static int skip_name(asm_t *compiler, header_t *header)
{
    int offset = 0;

    if ((offset = check_word(compiler->full_file_str, 0, NAME_CMD_STRING)) < 5)
        return ERROR;
    compiler->offset_header = offset;
    while (compiler->full_file_str[compiler->offset_header] == ' '
    || compiler->full_file_str[compiler->offset_header] == '\t')
        compiler->offset_header += 1;
    if (compiler->full_file_str[compiler->offset_header] != '"')
        return ERROR;
    compiler->offset_header += 1;
    return fill_name(compiler, header);
}

int skip_header(asm_t *compiler)
{
    header_t header = {COREWAR_EXEC_MAGIC, "\0", 0, "\0"};

    if (skip_name(compiler, &header) == ERROR)
        return ERROR;
    return SUCCESS;
}

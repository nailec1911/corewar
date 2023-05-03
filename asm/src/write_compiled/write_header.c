/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** write_header
*/

#include <unistd.h>
#include "asm.h"
#include "macro_errors.h"
#include "my_utils.h"

int write_header(asm_t *compiler)
{
    compiler->header.prog_size = swap_endian_int32(compiler->header.prog_size);
    compiler->header.magic = swap_endian_int32(compiler->header.magic);
    if (write(compiler->fd_res, &(compiler->header), sizeof(header_t)) <= 0)
        return ERROR;
    return SUCCESS;
}

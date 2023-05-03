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

int write_header(const int fd, header_t *header)
{
    if (header == NULL)
        return ERROR;
    header->prog_size = swap_endian_int32(header->prog_size);
    header->magic = swap_endian_int32(header->magic);
    if (write(fd, &(header), sizeof(header_t)) <= 0)
        return ERROR;
    return SUCCESS;
}

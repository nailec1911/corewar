/*
** EPITECH PROJECT, 2023
** src
** File description:
** get_prog_header
*/

#include <stdlib.h>
#include <stdio.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

static void set_header(prog_t *prog)
{
    fseek(prog->prog_file, 0, SEEK_SET);
    prog->header = malloc(sizeof(header_t));
    fread(prog->header, sizeof(header_t), 1, prog->prog_file);
    prog->header->magic = swap_endian(prog->header->magic, 4);
    prog->header->prog_size = swap_endian(prog->header->prog_size, 4);
}

int init_prog(prog_t *prog)
{
    size_t size = 0;
    char *buffer = NULL;

    if (!prog)
        return ERROR;
    fseek(prog->prog_file, 0, SEEK_END);
    if ((size = ftell(prog->prog_file)) < sizeof(header_t))
        return ERROR;
    fseek(prog->prog_file, 0, SEEK_SET);
    if (!(buffer = malloc(size)))
        return ERROR;
    fread(buffer, size, 1, prog->prog_file);
    prog->program = buffer + sizeof(header_t);
    set_header(prog);
    prog->cycles_to_wait = -1;
    for (int j = 0; j < REG_NUMBER; ++j)
        prog->registers[j] = 0;
    return SUCCESS;
}

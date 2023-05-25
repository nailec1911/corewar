/*
** EPITECH PROJECT, 2023
** src
** File description:
** get_register_content
*/

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

int get_register_content(prog_t *prog, int reg)
{
    if (!prog)
        return ERROR;

    return prog->registers[reg - 1];
}

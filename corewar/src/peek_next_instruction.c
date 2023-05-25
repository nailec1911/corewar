/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** peek_next_instruction
*/

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

void peek_next_instruction(prog_t *prog)
{
    prog->pc += 1 + prog->coding_byte;
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i) {
        prog->pc += get_args_size(prog->args.kind[i]);
    }
}

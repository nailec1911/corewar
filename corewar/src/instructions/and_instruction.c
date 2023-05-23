/*
** EPITECH PROJECT, 2023
** src
** File description:
** and_instruction
*/

#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"
#include "instructions.h"
#include "macro_errors.h"

static int
get_and_value(args_array args, int idx, prog_t *prog, uint8_t memory[MEM_SIZE])
{
    if (args.kind[idx] == REG_TYPE)
        return get_register_content(prog, prog->args.value[idx]);
    if (args.kind[idx] == DIR_TYPE)
        return prog->args.value[idx];
    if (args.kind[idx] == IND_TYPE)
        return get_far_ind_value(prog->args.value[idx], memory, prog->pc,
                                                                IND_SIZE);
    return 0;
}

int and_instruction(prog_t *prog, corewar_t *cw)
{
    //printf("and\n");
    int value1 = get_and_value(prog->args, 0, prog, cw->memory);
    int value2 = get_and_value(prog->args, 1, prog, cw->memory);

    if ((prog->registers[prog->args.value[2] - 1] = value1 & value2) == 0)
        prog->carry = 1;
    else
        prog->carry = 0;

    return SUCCESS;
}

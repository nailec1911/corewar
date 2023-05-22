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

void and_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    int value1 = get_and_value(prog->args, 0, prog, memory);
    int value2 = get_and_value(prog->args, 1, prog, memory);

    prog->registers[prog->args.value[2]] = value1 & value2;
}

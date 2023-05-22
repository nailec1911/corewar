/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** sti_instruction
*/

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"

void sti_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i)
        if (prog->args.kind[i] == DIR_TYPE)
            prog->args.kind[i] = IND_TYPE;
    (void)memory;
    return;
}

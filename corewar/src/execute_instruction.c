/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** execute_instrucion
*/

#include <stdint.h>

#include "struct_corewar.h"
#include "op.h"
#include "instructions.h"

static void (*instructions[16])(prog_t *prog, uint8_t memory[MEM_SIZE]) = {
    &live_instruction,
    &ld_instruction,
    &st_instruction,
    &add_instruction,
    &sub_instruction,
    &and_instruction,
    &or_instruction,
    &xor_instruction,
    &zjmp_instruction,
    &ldi_instruction,
    &sti_instruction,
    &fork_instruction,
    &lld_instruction,
    &lldi_instruction,
    &lfork_instruction,
    &aff_instruction,
};

void execute_insutruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    int op_code = memory[prog->pc % MEM_SIZE] - 1;

    if (op_code < 0 || op_code > 15)
        return;
    instructions[memory[prog->pc % MEM_SIZE] - 1](prog, memory);
}

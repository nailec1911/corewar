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
#include "macro_errors.h"

static int (*instructions[16])(prog_t *prog, corewar_t *corewar) = {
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

int execute_insutruction(prog_t *prog, corewar_t *corewar)
{
    int op_code = corewar->memory[prog->pc % MEM_SIZE] - 1;

    if (op_code < 0 || op_code > 15) {
        prog->pc++;
        return 0;
    }

    return instructions[op_code](prog, corewar);
}

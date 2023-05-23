/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** lld_instruction
*/

#include "instructions.h"
#include "op.h"
#include "macro_errors.h"
#include "struct_corewar.h"

int lld_instruction(prog_t *prog, corewar_t *cw)
{
    //printf("lld\n");
    int value = (prog->args.kind[0] == DIR_TYPE) ? prog->args.value[0] : get_far_ind_value(prog->args.value[0], cw->memory, prog->pc, REG_SIZE);

    if ((prog->registers[prog->args.value[1] - 1] = value) == 0)
        prog->carry = 1;
    else
        prog->carry = 0;

    return SUCCESS;
}

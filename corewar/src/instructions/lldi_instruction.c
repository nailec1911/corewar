/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** lldi_instruction
*/

#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"
#include "instructions.h"

static int get_lldi_value(prog_t *prog, int kind, int value, uint8_t *memory)
{
    if (kind == REG_TYPE)
        return get_register_content(prog, value);
    if (kind == IDX_DIR_TYPE)
        return value;
    if (kind == IDX_IND_TYPE)
        return get_far_ind_value(value, memory, prog->pc, __IND_SIZE__);
    return FAILURE;
}

int lldi_instruction(prog_t *prog, corewar_t *cw)
{
    int value = 0;
    int idx_1 = get_lldi_value(prog, prog->args.kind[0], prog->args.value[0],
            cw->memory);
    int idx_2 = get_lldi_value(prog, prog->args.kind[1], prog->args.value[1],
            cw->memory);
    int addr = (idx_1 + idx_2);
    value = get_far_ind_value(addr, cw->memory, prog->pc, IND_SIZE);
    if (value == 0)
        prog->carry = 1;
    else
        prog->carry = 0;

    prog->registers[prog->args.value[2] - 1] = value;

    return SUCCESS;
}

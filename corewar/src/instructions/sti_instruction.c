/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** sti_instruction
*/

#include <stdint.h>

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

static int get_sti_value
(prog_t *prog, int kind, int value, uint8_t memory[MEM_SIZE])
{
    (void)memory;
    if (kind == REG_TYPE)
        return get_register_content(prog, value);
    if (kind == IND_TYPE)
        return value;
    return FAILURE;
}

int sti_instruction(prog_t *prog, corewar_t *cw)
{
<<<<<<< Updated upstream
=======
    printf("sti %d\n", cw->current_cycle);
>>>>>>> Stashed changes
    int value = 0;
    int idx_1 = 0;
    int idx_2 = 0;
    int offset = 0;

    if (!is_valid_register(prog->args.value[0]))
        return FAILURE;
    value = get_register_content(prog, prog->args.value[0]);
    idx_1 = get_sti_value(prog, prog->args.kind[1], prog->args.value[1],
            cw->memory);
    idx_2 = get_sti_value(prog, prog->args.kind[2], prog->args.value[2],
            cw->memory);
    offset = idx_1 + idx_2;
    printf("addr : %d\n", prog->pc + (offset % IDX_MOD));
    for (int i = 0; i < REG_SIZE; ++i) {
        cw->memory[(prog->pc + i + (offset % IDX_MOD)) % MEM_SIZE]
            = ((1 << 8) - 1) & value >> (24 - (i * 8));
    }
    return SUCCESS;
}

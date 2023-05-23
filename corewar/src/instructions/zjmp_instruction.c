/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** zjmp_instruction
*/

#include <stdint.h>

#include "struct_corewar.h"
#include "op.h"
#include "instructions.h"
#include "macro_errors.h"

int zjmp_instruction(prog_t *prog, corewar_t *cw)
{
    printf("zjmp\n");
    (void)cw;
    if (prog->carry == 1) {
        printf("(%d + %d)\n", prog->pc, prog->args.value[0]);
        prog->pc += prog->args.value[0] % IDX_MOD;
        printf("zjmp %d\n", prog->pc);
        return ZJMP;
    }

    return SUCCESS;
}

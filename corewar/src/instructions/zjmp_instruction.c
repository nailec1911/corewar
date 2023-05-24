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
<<<<<<< Updated upstream
=======
    printf("zjmp %d\n", cw->current_cycle);
>>>>>>> Stashed changes
    (void)cw;
    if (prog->carry == 1) {
        prog->pc += prog->args.value[0] % IDX_MOD;
        return ZJMP;
    }

    return SUCCESS;
}

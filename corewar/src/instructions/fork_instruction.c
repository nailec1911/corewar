/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** fork_instruction
*/

#include <stdlib.h>
#include <stdio.h>

#include "instructions.h"
#include "op.h"
#include "macro_errors.h"
#include "struct_corewar.h"

int fork_instruction(prog_t *prog, corewar_t *cw)
{
<<<<<<< Updated upstream
=======
    printf("fork %d\n", cw->current_cycle);
>>>>>>> Stashed changes
    prog_t *new_list = malloc(sizeof(prog_t) * (++cw->ind_prog));
    int prog_idx = prog->prog_number;
    if (!new_list)
        return ERROR;

    for (int i = 0; i < cw->ind_prog - 1; ++i) {
        new_list[i] = cw->program[i];
    }

    prog_t fork_prog = new_list[prog_idx];
    fork_prog.cycles_to_wait = -1;
    fork_prog.pc += fork_prog.args.value[0] % IDX_MOD;
    new_list[cw->ind_prog - 1] = fork_prog;
    cw->program = new_list;

    *prog = new_list[prog_idx];
    return SUCCESS;
}

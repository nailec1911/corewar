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
    prog_t *new_list = malloc(sizeof(prog_t) * (++cw->ind_prog));
    int prog_idx = prog->prog_number;
    if (!new_list)
        return ERROR;
    int j = 0;
    for (int i = 0; i < cw->ind_prog - 1; ++i) {
        new_list[j] = cw->program[i];
        if (i == prog_idx)
            j++;
        j++;
    }
    prog_t fork_prog = cw->program[prog_idx];
    fork_prog.pc += fork_prog.args.value[0] % IDX_MOD;
    set_cycles_to_wait(&fork_prog, cw->memory[fork_prog.pc % MEM_SIZE] - 1);
    new_list[prog_idx + 1] = fork_prog;
    cw->program = new_list;
    *prog = new_list[prog_idx];
    for (int i = prog_idx + 1; i < cw->ind_prog; ++i)
        cw->program[i].prog_number++;
    return (SUCCESS);
}

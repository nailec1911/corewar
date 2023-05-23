/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** live_instruction
*/

#include <stdint.h>
#include <unistd.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"
#include "instructions.h"

int live_instruction(prog_t *prog, corewar_t *cw)
{
    (void)cw;
    (void)prog;
    //printf("live: %d\n", prog->pc);
    char *name = NULL;
    for (int i = 0; i < cw->ind_prog; i += 1) {
        if (cw->program[i].prog_id == prog->prog_id) {
            cw->program[i].nb_cycle_left = cw->nb_cycle_to_die;
            name = get_prog_name_by_id(cw, prog->args.value[0]);
        }
    }
    if (name) {
        printf("The player %d(%s)is alive.\n", prog->args.value[0], name);
        cw->count_nb_live += 1;
        if (cw->count_nb_live >= NBR_LIVE)
            cw->nb_cycle_to_die -= CYCLE_DELTA;
    }
    return SUCCESS;
}

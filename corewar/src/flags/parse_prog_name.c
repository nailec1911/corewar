/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_prog_name
*/

#include <unistd.h>
#include <fcntl.h>
#include "struct_corewar.h"
#include "useful_tools.h"
#include "macro_errors.h"

static int get_max_prog_id(corewar_t *cw)
{
    int max = 0;
    for (int i = 0; i < cw->ind_prog; ++i) {
        if (cw->program[i].prog_id > max)
            max = cw->program[i].prog_id;
    }
    return max;
}

int parse_prog_name(corewar_t *corewar, char **argv, int index, bool alone)
{
    corewar->program[corewar->ind_prog].nb_cycle_left = CYCLE_TO_DIE;
    corewar->program[corewar->ind_prog].isdead = false;
    corewar->program[corewar->ind_prog].prog_file = fopen(argv[index], "rb");
    corewar->program[corewar->ind_prog].carry = 0;
    if (!corewar->program[corewar->ind_prog].prog_file)
        return ERROR;
    corewar->increment += 1;
    if (alone) {
        corewar->program[corewar->ind_prog].prog_id =
            get_max_prog_id(corewar) + 1;
        corewar->nb_prog_number += 1;
    }
    corewar->ind_prog += 1;
    return SUCCESS;
}

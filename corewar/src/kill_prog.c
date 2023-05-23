/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** kill_prog
*/

#include "struct_corewar.h"

void kill_prog(corewar_t *corewar)
{
    for (int i = 0; i < corewar->ind_prog; i += 1) {
        corewar->program[i].nb_cycle_left -= 1;
        if (corewar->program[i].nb_cycle_left <= 0) {
            corewar->program[i].isdead = true;
            corewar->nb_prog -= 1;
        }
    }
}

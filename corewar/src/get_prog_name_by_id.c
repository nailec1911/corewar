/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_prog_name_by_id
*/

#include "struct_corewar.h"

char *get_prog_name_by_id(corewar_t *cw, int prog_id)
{
    for (int i = 0; i < cw->ind_prog; ++i) {
        if (!cw->program[i].isdead && cw->program[i].prog_id == prog_id)
            return cw->program[i].header->prog_name;
    }
    return NULL;
}

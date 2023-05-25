/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_last_id_alive
*/

#include "struct_corewar.h"
#include "macro_errors.h"

int get_last_id_alive(corewar_t *cw)
{
    for (int i = 0; i < cw->ind_prog; ++i)
        if (!cw->program[i].isdead)
            return i;
    return FAILURE;
}

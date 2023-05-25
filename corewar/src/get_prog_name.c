/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_prog_name
*/

#include "struct_corewar.h"

char *get_prog_name(corewar_t *cw, int prog_player_id)
{
    for (int i = 0; i < cw->ind_prog; ++i) {
        if (cw->program[i].prog_number == prog_player_id)
            return cw->program[i].header->prog_name;
    }
    return "invalid name";
}

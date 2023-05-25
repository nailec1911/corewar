/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** sort_program
*/

#include "struct_corewar.h"

void sort_program(prog_t **list, int len)
{
    for (int i = 0; i < len - 1; ++i) {
        if ((*list)[i].header->prog_size < (*list)[i + 1].header->prog_size) {
            prog_t temp = (*list)[i];
            (*list)[i] = (*list)[i + 1];
            (*list)[i + 1] = temp;
            i = 0;
        }
    }
}

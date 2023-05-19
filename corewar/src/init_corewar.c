/*
** EPITECH PROJECT, 2023
** src
** File description:
** init_corewar
*/

#include "op.h"
#include "struct_corewar.h"

int init_memory(corewar_t *corewar)
{
    for (int i = 0; i < MEM_SIZE; ++i)
        corewar->memory[i] = 0;
    return 0;
}

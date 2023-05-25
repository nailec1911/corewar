/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_ind_value
*/

#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"

int get_near_ind_value(int ind, uint8_t memory[MEM_SIZE], int pc, int size)
{
    int value = 0;

    for (int i = 0; i < size; ++i) {
        value <<= 8;
        value |= (int8_t)memory[(pc + i + (ind % IDX_MOD)) % MEM_SIZE];
    }

    return value;
}

int get_far_ind_value(int ind, uint8_t memory[MEM_SIZE], int pc, int size)
{
    int value = 0;

    for (int i = 0; i < size; ++i) {
        value <<= 8;
        value |= (int8_t)memory[(pc + i + ind) % MEM_SIZE];
    }

    return value;
}

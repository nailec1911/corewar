/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** verif_space_left
*/

#include "struct_corewar.h"

bool verif_space_left(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE])
{
    int prog_size_left = 0;
    int memory_space_left = 0;

    for (int i = 0; i < corewar->ind_prog; ++i) {
        if (corewar->program[i].load_address != -1)
            prog_size_left += corewar->program[i].header->prog_size;
    }

    for (int i = 0; i < MEM_SIZE; ++i)
        if (mempool[i].addr != -1)
            memory_space_left += mempool[i].size;

    return memory_space_left > prog_size_left;
}

bool is_valid_place(uint8_t memory[MEM_SIZE], prog_t *prog)
{
    for (int i = 0; i < prog->header->prog_size; ++i) {
        if (memory[(prog->load_address + i) % MEM_SIZE] != VALID_SPACE) {
            return false;
        }
    }
    return true;
}

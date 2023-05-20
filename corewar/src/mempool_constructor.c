/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** mempool_contructor
*/

#include "struct_corewar.h"

void mempool_contructor(memory_pool_t *mempool)
{
    for (int i = 0; i < MEM_SIZE; ++i) {
        mempool[i].addr = -1;
        mempool[i].size = 0;
    }
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_memory_pools
*/

#include <stdbool.h>
#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"

static bool
is_valid_addr(int addr, memory_pool_t mempool_prog[MEM_SIZE],
                                    uint8_t memory[MEM_SIZE])
{
    for (int i = 0; i < MEM_SIZE && mempool_prog[i].addr != -1; ++i) {
        if (memory[addr] != VALID_SPACE)
            return false;
        if (addr >= mempool_prog[i].addr &&
            addr <= (mempool_prog[i].addr + mempool_prog[i].size))
            return false;
    }
    return true;
}

static void
get_pool_nbr_loop(int *i, memory_pool_t mempool_prog[MEM_SIZE],
            uint8_t memory[MEM_SIZE], memory_pool_t *mempool)
{
    while (*i < MEM_SIZE && is_valid_addr(*i, mempool_prog, memory)) {
        mempool->size++;
        (*i)++;
    }
}

void
get_pool_nbr(memory_pool_t mempool[MEM_SIZE],
        memory_pool_t mempool_prog[MEM_SIZE],
        uint8_t memory[MEM_SIZE])
{
    int idx = 0;

    for (int i = 0; i < MEM_SIZE; ++i) {
        if (is_valid_addr(i, mempool_prog, memory)) {
            mempool[idx].addr = i;
            get_pool_nbr_loop(&i, mempool_prog, memory, &mempool[idx]);
            idx++;
        }
    }

    if (memory[0] == VALID_SPACE && memory[MEM_SIZE - 1] == VALID_SPACE &&
            (mempool[0].addr != mempool[idx - 1].addr)) {
        mempool[0].addr = mempool[idx - 1].addr;
        mempool[0].size += mempool[idx - 1].size;
        mempool[idx - 1].addr = -1;
        mempool[idx - 1].size = 0;
    }
}

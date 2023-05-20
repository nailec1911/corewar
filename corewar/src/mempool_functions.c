/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** mempool_functions
*/

#include "struct_corewar.h"

int get_max_idx_mempool(memory_pool_t mempool[MEM_SIZE])
{
    int ret = 0;
    int max = 0;

    for (int i = 0; i < MEM_SIZE && mempool[i].addr != -1; ++i) {
        if (mempool[i].size > max) {
            ret = i;
            max = mempool[i].size;
        }
    }
    return ret;
}

int get_nb_mempool(memory_pool_t mempool[MEM_SIZE])
{
    int i = 0;
    for (; i < MEM_SIZE && mempool[i].addr != -1; ++i);
    return i;
}

void add_index_to_end(int array[], int value, int len)
{
    for (int i = 0; i < len; ++i) {
        if (array[i] == -1) {
            array[i] = value;
            return;
        }
    }
}

int get_nb_prog_placement(int array[], int len)
{
    int count = 0;
    for (int i = 0; i < len && array[i] != -1; ++i)
        count++;
    return count;
}

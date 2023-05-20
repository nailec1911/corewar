/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** load_programs
*/

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>

static bool is_valid_place(uint8_t memory[MEM_SIZE], prog_t *prog)
{
    for (int i = 0; i < prog->header->prog_size; ++i) {
        if (memory[(prog->load_address + i) % MEM_SIZE] != VALID_SPACE) {
            return false;
        }
    }
    return true;
}

static void
load_program_at_addr(prog_t *prog, uint8_t memory[MEM_SIZE], int addr,
                                         memory_pool_t mempool_prog[])
{
    for (int i = 0; i < prog->header->prog_size; ++i) {
        memory[(addr + i) % MEM_SIZE] = prog->program[i];
        //mempool_prog[prog->prog_number].addr = addr;
        //mempool_prog[prog->prog_number].size++;
    }
}


static int
place_prog_with_laddr(corewar_t *corewar, memory_pool_t mempool_prog[MEM_SIZE])
{
    for (int i = 0; i < corewar->ind_prog; ++i) {
        prog_t prog = corewar->program[i];
        prog.prog_number = i;
        if (prog.load_address != -1 && !is_valid_place(corewar->memory, &prog))
            return ERROR;
        if (prog.load_address != -1)
            load_program_at_addr(&prog, corewar->memory,
                    prog.load_address, mempool_prog);
        mempool_prog[prog.prog_number].addr = prog.load_address;
        mempool_prog[prog.prog_number].size = prog.header->prog_size;
    }
    return SUCCESS;
}

static bool
verif_space_left(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE])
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

static int
get_max_idx_mempool(memory_pool_t mempool[MEM_SIZE])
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

void add_elt_to_end(int array[], int value, int len)
{
    for (int i = 0; i < len; ++i) {
        if (array[i] == -1) {
            array[i] = value;
            return;
        }
    }
}

int get_nb_elt(int array[], int len)
{
    int count = 0;
    for (int i = 0; i < len && array[i] != -1; ++i)
        count++;
    return count;
}

int use_pool_placement(corewar_t *corewar, int nb_pool, mempool_placement_t tmp[nb_pool], memory_pool_t mempool[MEM_SIZE])
{
    int padding = 0;

    for (int i = 0; i < nb_pool; ++i) {
        if (tmp[i].mempool_idx != -1) {
            padding = mempool[tmp[i].mempool_idx].size / get_nb_elt(tmp[i].array, corewar->ind_prog);
        }
    }
    return SUCCESS;
}

bool
place_normally(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE])
{
    int pool_idx = 0;
    const int nb_pool = get_nb_mempool(mempool);

    mempool_placement_t tmp[nb_pool];
    for (int i = 0; i < nb_pool; ++i) {
        tmp[i].mempool_idx = -1;
        tmp[i].array = malloc(corewar->ind_prog * 4);
        for (int j = 0; j < corewar->ind_prog; ++j)
            tmp[i].array[j] = -1;
    }

    for (int i = 0; i < corewar->ind_prog; ++i) {
        pool_idx = get_max_idx_mempool(mempool);
        if (corewar->program[i].load_address == -1 && corewar->program[i].header->prog_size <= mempool[pool_idx].size) {
            mempool[pool_idx].size -= corewar->program[i].header->prog_size;
            tmp[pool_idx].mempool_idx = pool_idx;
            add_elt_to_end(tmp[pool_idx].array, i, corewar->ind_prog);
        } else if (corewar->program[i].load_address == -1)
            return false;
    }
    /*
    for (int i = 0; i < nb_pool; ++i) {
        printf("%d : ", tmp[i].mempool_idx);
        if (tmp[i].mempool_idx != -1)
            printf("size: %d\n", mempool[tmp[i].mempool_idx].size);
        for (int j = 0; j < corewar->ind_prog && tmp[i].array[j] != -1; ++j)
            printf("%d ", tmp[i].array[j]);
    }
    */
    //use_pool_placement(corewar, nb_pool, tmp, mempool);

    return true;
}


int load_programs(corewar_t *corewar)
{
    memory_pool_t mempool[MEM_SIZE] = {0};
    memory_pool_t mempool_prog[MEM_SIZE] = {0};
    mempool_contructor(mempool);
    mempool_contructor(mempool_prog);

    if (!corewar)
        return ERROR;
    if (place_prog_with_laddr(corewar, mempool_prog) != SUCCESS)
        return ERROR;

    get_pool_nbr(mempool, mempool_prog, corewar->memory);
    sort_program(&corewar->program, corewar->ind_prog);

    if (!verif_space_left(corewar, mempool) || !place_normally(corewar, mempool))
        return ERROR;
    memory_dump(corewar->memory);
    return SUCCESS;
}

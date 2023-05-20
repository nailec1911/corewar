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

static void
load_program_at_addr(prog_t *prog, uint8_t memory[MEM_SIZE], int addr,
                                memory_pool_t champion_pool[MEM_SIZE])
{
    champion_pool[prog->prog_number].addr = prog->load_address;
    champion_pool[prog->prog_number].size = prog->header->prog_size;

    for (int i = 0; i < prog->header->prog_size; ++i)
        memory[(addr + i) % MEM_SIZE] = prog->program[i];
}


static int
place_prog_with_laddr(corewar_t *corewar, memory_pool_t champion_pool[MEM_SIZE])
{
    for (int i = 0; i < corewar->ind_prog; ++i) {
        prog_t prog = corewar->program[i];
        if (prog.load_address != -1 && !is_valid_place(corewar->memory, &prog))
            return ERROR;
        if (prog.load_address != -1)
            load_program_at_addr(&prog, corewar->memory,
                    prog.load_address, champion_pool);
    }
    return SUCCESS;
}

int place_program_with_pool_placement(corewar_t *corewar,
                        mempool_placement_t tmp,
                        memory_pool_t mempool[MEM_SIZE],
                        memory_pool_t champion_pool[MEM_SIZE])
{
    int padding = 0;
    padding = mempool[tmp.mempool_idx].size / get_nb_prog_placement(tmp.array,
                                                        corewar->ind_prog) + 1;

    for (int j = 0; j < corewar->ind_prog && tmp.array[j] != -1; ++j) {
        load_program_at_addr(&corewar->program[tmp.array[j]],
                corewar->memory,
                mempool[tmp.mempool_idx].addr + padding, champion_pool);
        mempool[tmp.mempool_idx].addr +=
            corewar->program[tmp.array[j]].header->prog_size + padding;
    }
    return SUCCESS;
}

int use_pool_placement(corewar_t *corewar, mempool_placement_t tmp[],
memory_pool_t mempool[MEM_SIZE], memory_pool_t champion_pool[MEM_SIZE])
{
    const int nb_pool = get_nb_mempool(mempool);

    for (int i = 0; i < nb_pool; ++i) {
        if (tmp[i].mempool_idx != -1)
            place_program_with_pool_placement(corewar,
                    tmp[i], mempool, champion_pool);
    }
    return SUCCESS;
}

int
get_pool_placement(corewar_t *corewar,
        memory_pool_t mempool[MEM_SIZE],
        mempool_placement_t tmp[])
{
    int pool_idx = 0;

    for (int i = 0; i < corewar->ind_prog; ++i) {
        pool_idx = get_max_idx_mempool(mempool);
        if (corewar->program[i].load_address == -1 &&
                corewar->program[i].header->prog_size <=
                mempool[pool_idx].size) {
            mempool[pool_idx].size -= corewar->program[i].header->prog_size;
            tmp[pool_idx].mempool_idx = pool_idx;
            add_index_to_end(tmp[pool_idx].array, i, corewar->ind_prog);
        } else if (corewar->program[i].load_address == -1)
            return FAILURE;
    }
    return SUCCESS;
}

bool
place_normally(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE],
                            memory_pool_t champion_pool[MEM_SIZE])
{
    const int nb_pool = get_nb_mempool(mempool);
    mempool_placement_t tmp[nb_pool];
    mempool_placement_constructor(tmp, nb_pool, corewar->ind_prog);

    get_pool_placement(corewar, mempool, tmp);
    use_pool_placement(corewar, tmp, mempool, champion_pool);
    return true;
}


int load_programs(corewar_t *corewar)
{
    memory_pool_t mempool[MEM_SIZE] = {0};
    memory_pool_t champion_pool[MEM_SIZE] = {0};
    mempool_contructor(mempool);
    mempool_contructor(champion_pool);

    if (!corewar)
        return ERROR;
    sort_program(&corewar->program, corewar->ind_prog);
    for (int i = 0; i < corewar->ind_prog; ++i)
        corewar->program[i].prog_number = i;
    if (place_prog_with_laddr(corewar, champion_pool) != SUCCESS)
        return ERROR;

    get_pool_nbr(mempool, champion_pool, corewar->memory);
    if (!verif_space_left(corewar, mempool) ||
            !place_normally(corewar, mempool, champion_pool))
        return ERROR;

    memory_dump(corewar->memory);
    return SUCCESS;
}

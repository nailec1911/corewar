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

int load_program_at_addr(corewar_t *corewar, int addr, prog_t *prog)
{
    corewar->champion_pool[prog->prog_number].addr = addr;
    corewar->champion_pool[prog->prog_number].size = prog->header->prog_size;

    prog->pc = addr;

    for (int i = 0; i < prog->header->prog_size; ++i) {
        corewar->memory[(addr + i) % MEM_SIZE] = prog->program[i];
        corewar->owership[(addr + i) % MEM_SIZE] = prog->prog_number + 1;
    }
    return SUCCESS;
}

int get_pool_placement(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE],
                                            mempool_placement_t tmp[])
{
    int p_idx = 0;

    for (int i = 0; i < corewar->ind_prog; ++i) {
        p_idx = get_max_idx_mempool(mempool);
        if (corewar->program[i].load_address == -1 &&
                corewar->program[i].header->prog_size <= mempool[p_idx].size) {
            mempool[p_idx].size -= corewar->program[i].header->prog_size;
            tmp[p_idx].mempool_idx = p_idx;
            add_index_to_end(tmp[p_idx].array, i, corewar->ind_prog);
            continue;
        }
        if (corewar->program[i].load_address == -1)
            return FAILURE;
    }
    return SUCCESS;
}

bool place_normally(corewar_t *corewar, memory_pool_t mempool[MEM_SIZE])
{
    const int nb_pool = get_nb_mempool(mempool);
    mempool_placement_t tmp[nb_pool];
    mempool_placement_constructor(tmp, nb_pool, corewar->ind_prog);

    if (get_pool_placement(corewar, mempool, tmp) != SUCCESS)
        return false;
    use_pool_placement(corewar, tmp, mempool);
    return true;
}

static void init_cycles(corewar_t *cw)
{
    for (int i = 0; i < cw->ind_prog; ++i)
        set_cycles_to_wait(&cw->program[i],
        cw->memory[cw->program[i].pc % MEM_SIZE] - 1);
}

int load_programs(corewar_t *corewar)
{
    memory_pool_t mempool[MEM_SIZE] = {0};
    mempool_contructor(mempool);
    mempool_contructor(corewar->champion_pool);

    if (!corewar)
        return ERROR;
    sort_program(&corewar->program, corewar->ind_prog);
    for (int i = 0; i < corewar->ind_prog; ++i) {
        corewar->program[i].prog_number = i;
        corewar->program[i].registers[0] = corewar->program[i].prog_id;
    }
    if (place_prog_with_laddr(corewar) != SUCCESS)
        return ERROR;
    get_pool_nbr(mempool, corewar->champion_pool, corewar->memory);
    if (!verif_space_left(corewar, mempool) ||
        !place_normally(corewar, mempool))
        return ERROR;
    init_cycles(corewar);
    return SUCCESS;
}

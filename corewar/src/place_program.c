/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** place_program
*/

#include "struct_corewar.h"
#include "macro_errors.h"

int place_prog_with_laddr(corewar_t *corewar)
{
    int ret = 0;
    for (int i = 0; i < corewar->ind_prog; ++i) {
        prog_t *prog = &corewar->program[i];
        if (prog->load_address != -1 && !is_valid_place(corewar->memory, prog))
            return ERROR;
        if (prog->load_address != -1)
            ret = load_program_at_addr(corewar, prog->load_address, prog);
        if (ret != SUCCESS)
            return FAILURE;
    }
    return SUCCESS;
}

int place_program_with_pool_placement(corewar_t *corewar,
                        mempool_placement_t tmp,
                        memory_pool_t mempool[MEM_SIZE])
{
    int padding = 0;
    padding = mempool[tmp.mempool_idx].size /
        get_nb_prog_placement(tmp.array, corewar->ind_prog);

    for (int j = 0; j < corewar->ind_prog && tmp.array[j] != -1; ++j) {
        load_program_at_addr(corewar, mempool[tmp.mempool_idx].addr + padding,
                                            &corewar->program[tmp.array[j]]);
        mempool[tmp.mempool_idx].addr +=
            corewar->program[tmp.array[j]].header->prog_size + padding;
    }
    return SUCCESS;
}

int
use_pool_placement(corewar_t *corewar, mempool_placement_t tmp[],
                                memory_pool_t mempool[MEM_SIZE])
{
    const int nb_pool = get_nb_mempool(mempool);

    for (int i = 0; i < nb_pool; ++i) {
        if (tmp[i].mempool_idx != -1)
            place_program_with_pool_placement(corewar, tmp[i], mempool);
    }
    return SUCCESS;
}

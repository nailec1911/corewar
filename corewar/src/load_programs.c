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

static bool is_valid_placement(uint8_t memory[MEM_SIZE], prog_t *prog)
{
    printf("entrypoint %d\n", prog->load_address);
    for (int i = 0; i < prog->header->prog_size; ++i) {
        if (memory[(prog->load_address + i) % MEM_SIZE] != VALID_SPACE) {
            printf("false\n");
            return false;
        }
    }
    return true;
}

static void load_program_at_specific_addr(prog_t *prog, uint8_t memory[MEM_SIZE], int addr)
{
    for (int i = 0; i < prog->header->prog_size; ++i) {
        memory[(addr + i) % MEM_SIZE] = prog->program[i];
    }
}

static void get_pool_nbr(memory_pool_t mempool[MEM_SIZE / 2], uint8_t memory[MEM_SIZE])
{
    int idx = 0;

    for (int i = 0; i < MEM_SIZE; ++i) {
        if (memory[i] == VALID_SPACE)
            mempool[idx].addr = i;
        while (memory[i++] == VALID_SPACE)
            mempool[idx].size++;
        idx++;
    }
    if (memory[0] == VALID_SPACE && memory[MEM_SIZE - 1] == VALID_SPACE) {
        mempool[0].addr = mempool[idx - 1].addr;
        mempool[0].size += mempool[idx - 1].size;
    }
}

void sort_program(prog_t **list, int len)
{
    for (int i = 0; i < len - 1; ++i) {
        if ((*list)[i].header->prog_size < (*list)[i + 1].header->prog_size) {
            prog_t temp = (*list)[i];
            (*list)[i] = (*list)[i + 1];
            (*list)[i + 1] = temp;
            i = 0;
        }
    }
}

int load_programs(corewar_t *corewar)
{
    memory_pool_t mempool[MEM_SIZE / 2] = {0};
    int nb_prog_to_place = corewar->ind_prog;

    for (int i = 0; i < MEM_SIZE / 2; ++i) {
        mempool[i].addr = -1;
        mempool[i].size = 0;
    }

    if (!corewar)
        return ERROR;

    for (int i = 0; i < corewar->ind_prog; ++i) {
        prog_t prog = corewar->program[i];
        if (prog.load_address != -1 && !is_valid_placement(corewar->memory, &prog))
            return ERROR;
        if (prog.load_address != -1) {
            load_program_at_specific_addr(&prog, corewar->memory, prog.load_address);
            nb_prog_to_place++;
        }
    }
    get_pool_nbr(mempool, corewar->memory);
    sort_program(&corewar->program, corewar->ind_prog);
    return SUCCESS;
}

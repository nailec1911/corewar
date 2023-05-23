/*
** EPITECH PROJECT, 2023
** src
** File description:
** corewar_loop
*/

#include <stdbool.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

void reset_args(args_array *args_array)
{
    args_array->nb_args = 0;
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i) {
        args_array->kind[i] = 0;
        args_array->value[i] = 0;
    }
}

static void execute_program(corewar_t *cw, int idx)
{
    reset_args(&cw->program[idx].args);
    fetch(&cw->program[idx], cw->memory);
    if (execute_insutruction(&cw->program[idx], cw) != ZJMP)
        peek_next_instruction(&cw->program[idx]);
    cw->program[idx].cycles_to_wait = -1;
}

static void execute_programs(corewar_t *cw, int cycles)
{
    (void)cycles;
    for (int i = 0; i < cw->ind_prog; ++i) {
        if (cw->program[i].isdead)
            continue;
        if (cw->program[i].cycles_to_wait == -1) {
            set_cycles_to_wait(&cw->program[i],
            cw->memory[cw->program[i].pc % MEM_SIZE] - 1);
            continue;
        }
        if (cw->program[i].cycles_to_wait == 0)
            execute_program(cw, i);
        else
            cw->program[i].cycles_to_wait--;
    }
}

bool vm_condition(corewar_t *corewar)
{
    int idx = 0;
    if (corewar->current_cycle == corewar->nb_cycles_to_dump) {
        memory_dump(corewar->memory, corewar->owership);
        return false;
    }
    if (corewar->nb_prog <= 1) {
        idx = get_last_id_alive(corewar);
        printf("The player %d(%s) has won.\n", corewar->program[idx].prog_id, corewar->program[idx].header->prog_name);
        return false;
    }
    return true;
}

int corewar_loop(corewar_t *corewar)
{
    corewar->current_cycle = 1;
    corewar->nb_prog = corewar->ind_prog;
    while (vm_condition(corewar)) {
        execute_programs(corewar, corewar->current_cycle);
        corewar->current_cycle++;
        kill_prog(corewar);
    }
    return SUCCESS;
}

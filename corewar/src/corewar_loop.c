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

static void reset_args(args_array *args_array)
{
    args_array->nb_args = 0;
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i) {
        args_array->kind[i] = 0;
        args_array->value[i] = 0;
    }
}

int corewar_loop(corewar_t *corewar)
{
    int x = 0;
    while (x < 30) {
        for (int i = 0; i < corewar->ind_prog; ++i) {
            reset_args(&corewar->program[i].args);
            fetch(&corewar->program[i], corewar->memory);
            execute_insutruction(&corewar->program[i], corewar->memory);
            peek_next_instruction(&corewar->program[i]);
        }
        x++;
    }
    printf("\n\n--------------------\n");
    for (int i = 0; i < 16; ++i) {
        printf("r%d : %d\n", i, corewar->program[0].registers[i]);
    }
    return SUCCESS;
}

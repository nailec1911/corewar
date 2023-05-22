/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_args
*/

#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

void get_args(int *cur, uint8_t mem[MEM_SIZE], int args_size, int *args)
{
    //printf("args size : %d\n", args_size);
    for (int i = 0; i < args_size; ++i) {
        //printf("%.2hhx\n", mem[(*cur) % MEM_SIZE]);
        (*args) += mem[(*cur) % MEM_SIZE];
        (*cur)++;
    }
}

static void get_args_kind(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    prog->coding_byte = 1;
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i)
        prog->args.kind[i] = 0b11 & memory[prog->cursor] >> (6 - (i * 2));
    prog->cursor++;
}

static void get_mono_args(prog_t *prog, uint8_t mem[MEM_SIZE])
{
    prog->coding_byte = 0;
    if (mem[prog->pc] == LIVE) {
        prog->args.kind[0] = DIR_TYPE;
        return get_args(&prog->cursor, mem, __DIR_SIZE__, &prog->args.value[0]);
    }
    if (mem[prog->pc] == ZJMP) {
        prog->args.kind[0] = IND_TYPE;
        return get_args(&prog->cursor, mem, __IND_SIZE__, &prog->args.value[0]);
    }
    if (mem[prog->pc] == FORK) {
        prog->args.kind[0] = IND_TYPE;
        return get_args(&prog->cursor, mem, __IND_SIZE__, &prog->args.value[0]);
    }
    if (mem[prog->pc] == LFORK) {
        prog->args.kind[0] = DIR_TYPE;
        return get_args(&prog->cursor, mem, __DIR_SIZE__, &prog->args.value[0]);
    }
    if (mem[prog->pc] == AFF) {
        prog->args.kind[0] = DIR_TYPE;
        return get_args(&prog->cursor, mem, __DIR_SIZE__, &prog->args.value[0]);
    }
}

int fetch(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    int op_code = memory[prog->pc % MEM_SIZE] - 1;

    if (op_code < 0 || op_code > 15)
        return 0;
    int nb_args = op_tab[op_code].nbr_args;
    printf("instruction : %d\n", memory[prog->pc % MEM_SIZE] - 1);
    printf("%s\n", op_tab[memory[prog->pc % MEM_SIZE] - 1].mnemonique);
    prog->args.nb_args = nb_args;
    prog->cursor = prog->pc + 1;

    if (nb_args == 1) {
        get_mono_args(prog, memory);
        /*for (int i = 0; i < nb_args; ++i)
            printf("kind : %d   value : %d\n", prog->args.kind[i], prog->args.value[i]);*/
        return SUCCESS;
    }

    get_args_kind(prog, memory);

    for (int i = 0; i < nb_args; ++i)
        get_args(&prog->cursor, memory, get_args_size(prog->args.kind[i]), &prog->args.value[i]);
        

    return SUCCESS;
}

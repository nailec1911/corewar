/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_args
*/

#include <stdint.h>
#include <endian.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

void get_args(int *cur, uint8_t mem[MEM_SIZE], int args_size, int *args)
{
    for (int i = 0; i < args_size; ++i) {
        (*args) <<= 8;
        (*args) |= (int8_t)mem[(*cur) % MEM_SIZE];
        (*cur)++;
    }
}

static void get_args_kind(prog_t *prog, uint8_t memory[MEM_SIZE], int op_code)
{
    prog->coding_byte = 1;
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i) {
        prog->args.kind[i] = 0b11 & memory[prog->cursor] >> (6 - (i * 2));
        if (is_idx_instruction(op_code) && prog->args.kind[i] == DIR_TYPE)
            prog->args.kind[i] = IND_TYPE;
    }
    prog->cursor++;
}

static void get_mono_args(prog_t *prog, uint8_t mem[MEM_SIZE])
{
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
        prog->args.kind[0] = IND_TYPE;
        return get_args(&prog->cursor, mem, __IND_SIZE__, &prog->args.value[0]);
    }
    if (mem[prog->pc] == AFF) {
        prog->args.kind[0] = REG_TYPE;
        prog->coding_byte = 1;
        prog->cursor++;
        return get_args(&prog->cursor, mem, __REG_SIZE__, &prog->args.value[0]);
    }
}

int fetch(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    int op_code = memory[prog->pc % MEM_SIZE] - 1;
    if (op_code < 0 || op_code > 15)
        return 0;
    int nb_args = op_tab[op_code].nbr_args;
    prog->args.nb_args = nb_args;
    prog->cursor = prog->pc + 1;
    if (nb_args == 1) {
        prog->coding_byte = 0;
        get_mono_args(prog, memory);
        return SUCCESS;
    }
    get_args_kind(prog, memory, op_code);
    for (int i = 0; i < nb_args; ++i)
        get_args(&prog->cursor, memory, get_args_size(prog->args.kind[i]),
                &prog->args.value[i]);

    return SUCCESS;
}

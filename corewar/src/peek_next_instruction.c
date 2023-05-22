/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** peek_next_instruction
*/

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

void peek_next_instruction(prog_t *prog)
{
    printf("PC ->%d\n", prog->pc);
    prog->pc += 1 + prog->coding_byte;
    printf("PC ->%d\n", prog->pc);
    for (int i = 0; i < MAX_ARGS_NUMBER; ++i) {
        prog->pc += get_args_size(prog->args.kind[i]);
        printf("%d\n", get_args_size(prog->args.kind[i]));
    }
    printf("new pc : %d\n", prog->pc);
}

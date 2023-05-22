/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** live_instruction
*/

#include <unistd.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

int live_instruction(prog_t *prog)
{
    printf("Player %d is alive ! \n", prog->args.value[0]);
    return SUCCESS;
}

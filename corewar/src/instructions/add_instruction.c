/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** add_instruction
*/

#include <stdint.h>

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"
#include "instructions.h"

int add_instruction(prog_t *prog, corewar_t *cw)
{
    (void)cw;
    //printf("add\n");
    for (int i = 0; i < 3; ++i)
        if (!is_valid_register(prog->args.value[i]))
            return FAILURE;

    int value1 = get_register_content(prog, prog->args.value[0]);
    int value2 = get_register_content(prog, prog->args.value[1]);

    //printf("value1 %d, value2 %d\n", value1, value2);
    //printf("storage %d\n", prog->args.value[2]);

    if ((prog->registers[prog->args.value[2] - 1] = value1 + value2) == 0)
        prog->carry = 1;
    else
        prog->carry = 0;
    return SUCCESS;
}

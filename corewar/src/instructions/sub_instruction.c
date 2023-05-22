/*
** EPITECH PROJECT, 2023
** src
** File description:
** sub_instruction
*/

#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

int sub_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    (void)memory;
    int value1 = get_register_content(prog, prog->args.value[0]);
    int value2 = get_register_content(prog, prog->args.value[1]);

    prog->registers[prog->args.value[2]] = value1 - value2;
    return SUCCESS;
}

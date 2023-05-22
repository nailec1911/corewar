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

int add_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    (void)memory;
    int value1 = get_register_content(prog, prog->args.value[0]);
    int value2 = get_register_content(prog, prog->args.value[1]);

    prog->registers[prog->args.value[2]] = value1 + value2;
    return SUCCESS;
}

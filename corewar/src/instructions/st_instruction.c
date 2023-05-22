/*
** EPITECH PROJECT, 2023
** src
** File description:
** st_instruction
*/

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"

void st_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    int value = get_register_content(prog, prog->args.value[0]);

    if (prog->args.kind[1] == REG_TYPE)
        prog->registers[prog->args.value[1]] = value;
    else {
        for (int i = 0; i < REG_SIZE; ++i) {
            memory[(prog->pc + i + (prog->args.value[1] % IDX_MOD)) % MEM_SIZE] = ((1 << 8) - 1) & value >> (24 - (i * 8));
        }
    }
}

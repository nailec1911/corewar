/*
** EPITECH PROJECT, 2023
** src
** File description:
** ld_instructions
*/

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"

void ld_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{

    for (int i = 0; i < 4; ++i)
        printf("kind : %d | value : %d\n", prog->args.kind[i], prog->args.value[i]);

    int value = (prog->args.kind[0] == REG_TYPE) ? prog->registers[prog->args.value[0]] : get_near_ind_value(prog->args.value[0], memory, prog->pc, REG_SIZE);

    printf("value to ld %d\n", value);

    prog->registers[prog->args.value[1]] = value;
}

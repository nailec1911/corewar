/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** zjmp_instruction
*/

#include <stdint.h>

#include "struct_corewar.h"
#include "op.h"
#include "instructions.h"

void zjmp_instruction(prog_t *prog, uint8_t memory[MEM_SIZE])
{
    (void)memory;
    if (prog->carry == 1) {
        prog->pc += prog->args.value[0] % IDX_MOD;
    }
}

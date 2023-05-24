/*
** EPITECH PROJECT, 2023
** src
** File description:
** st_instruction
*/

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

int st_instruction(prog_t *prog, corewar_t *cw)
{
<<<<<<< Updated upstream
=======
    //printf("st\n");
    if (!is_valid_register(prog->args.value[0]))
        return SUCCESS;
>>>>>>> Stashed changes
    int value = get_register_content(prog, prog->args.value[0]);

    if (prog->args.kind[1] == REG_TYPE)
        prog->registers[prog->args.value[1] - 1] = value;
    else {
        for (int i = 0; i < REG_SIZE; ++i) {
            cw->memory[(prog->pc + i + (prog->args.value[1] % IDX_MOD))
                % MEM_SIZE] = ((1 << 8) - 1) & value >> (24 - (i * 8));
        }
    }

    return SUCCESS;
}

/*
** EPITECH PROJECT, 2023
** src
** File description:
** ld_instructions
*/

#include "instructions.h"
#include "op.h"
#include "struct_corewar.h"
#include "macro_errors.h"

int ld_instruction(prog_t *prog, corewar_t *cw)
{
<<<<<<< Updated upstream
    int value = (prog->args.kind[0] == DIR_TYPE) ? prog->args.value[0] :
    get_near_ind_value(prog->args.value[0], cw->memory, prog->pc, REG_SIZE);
=======
    printf("ld %d\n", cw->current_cycle);
    int value = (prog->args.kind[0] == DIR_TYPE) ? prog->args.value[0] : get_near_ind_value(prog->args.value[0], cw->memory, prog->pc, REG_SIZE);

    //printf("ld\n");
    //printf("value : %d ", value);
    //printf("r%d\n", prog->args.value[1]);
>>>>>>> Stashed changes

    if ((prog->registers[prog->args.value[1] - 1] = value) == 0)
        prog->carry = 1;
    else
        prog->carry = 0;

    return SUCCESS;
}

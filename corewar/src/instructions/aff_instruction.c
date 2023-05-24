/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** aff_instruction
*/

#include <unistd.h>

#include "instructions.h"
#include "op.h"
#include "macro_errors.h"
#include "struct_corewar.h"

int aff_instruction(prog_t *prog, corewar_t *cw)
{
<<<<<<< Updated upstream
    (void)cw;
=======
    printf("aff %d\n", cw->current_cycle);
    if (!is_valid_register(prog->args.value[0]))
        return SUCCESS;
>>>>>>> Stashed changes
    int value = get_register_content(prog, prog->args.value[0]);
    char c = value % 256;
    write(1, &c, 1);
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** set_cycles_to_wait
*/

#include "struct_corewar.h"
#include "macro_errors.h"

int set_cycles_to_wait(prog_t *prog, int op_code)
{
    if (op_code < 0 || op_code > 15)
        return FAILURE;
    prog->cycles_to_wait = op_tab[op_code].nbr_cycles - 2;
    return SUCCESS;
}

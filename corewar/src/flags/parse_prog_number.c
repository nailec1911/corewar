/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_prog_number
*/

#include <stdlib.h>
#include <stdbool.h>
#include "useful_tools.h"
#include "struct_corewar.h"
#include "macro_errors.h"
int parse_prog_name(corewar_t *corewar, char **argv, int index, bool alone);

int parse_prog_number(corewar_t *corewar, char **argv, int index)
{
    if (argv[index + 1] == NULL)
        return ERROR;
    corewar->program = realloc(corewar->program,
    sizeof(prog_t) * corewar->nb_prog + 1);
    corewar->nb_prog += 1;
    if (!my_str_isnum(argv[index + 1]))
        return ERROR;
    corewar->program[corewar->ind_prog].prog_number =
    mini_getnbr(argv[index + 1]);
    if (corewar->program[corewar->ind_prog].prog_number <
    corewar->nb_prog_number)
        return ERROR;
    corewar->increment += 2;
    index += 2;
    if (argv[index] != NULL &&
    parse_prog_name(corewar, argv, index, false) == ERROR)
        return ERROR;
    return SUCCESS;
}

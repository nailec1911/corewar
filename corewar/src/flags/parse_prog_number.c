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
#include "op.h"
#include "macro_errors.h"
int parse_prog_name(corewar_t *corewar, char **argv, int index, bool alone);

static int parse_address_var(corewar_t *corewar, char **argv, int *index)
{
    if (!my_strcmp(argv[*index], "-a"))
        return SUCCESS;
    if (argv[*index + 1] == NULL || !my_str_isnum(argv[*index + 1]))
        return ERROR;
    corewar->program[corewar->ind_prog].load_address =
    mini_getnbr(argv[*index + 1]) % MEM_SIZE;
    if (corewar->program[corewar->ind_prog].load_address <= 0 ||
    corewar->program[corewar->ind_prog].load_address > MEM_SIZE - 1)
        return ERROR;
    corewar->increment += 2;
    *index += 2;
    return SUCCESS;
}

int parse_prog_number(corewar_t *corewar, char **argv, int index)
{
    if (argv[index + 1] == NULL || !my_str_isnum(argv[index + 1]))
        return ERROR;
    corewar->program = realloc(corewar->program,
    sizeof(prog_t) * corewar->nb_prog + 1);
    corewar->program[corewar->ind_prog].load_address = -1;
    corewar->nb_prog += 1;
    corewar->program[corewar->ind_prog].prog_number =
    mini_getnbr(argv[index + 1]);
    if (corewar->program[corewar->ind_prog].prog_number <
    corewar->nb_prog_number)
        return ERROR;
    corewar->increment += 2;
    index += 2;
    if (argv[index] != NULL &&
    parse_address_var(corewar, argv, &index) == ERROR)
        return ERROR;
    if (argv[index] == NULL ||
    parse_prog_name(corewar, argv, index, false) == ERROR)
        return ERROR;
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** parse_address
*/

#include <stdlib.h>
#include "useful_tools.h"
#include "macro_errors.h"
#include "struct_corewar.h"
#include "op.h"
int parse_prog_name(corewar_t *corewar, char **argv, int index, bool alone);
bool is_same_id(corewar_t *corewar, int id);

static int parse_prog_number_var
(corewar_t *corewar, char **argv, int *index, bool *alone)
{
    if (!my_strcmp(argv[*index], "-n"))
        return SUCCESS;
    *alone = false;
    if (argv[*index + 1] == NULL || !my_str_isnum(argv[*index + 1]))
        return ERROR;
    corewar->program[corewar->ind_prog].prog_id =
    mini_getnbr(argv[*index + 1]);
    if (is_same_id(corewar, corewar->program[corewar->ind_prog].prog_id))
        return ERROR;
    corewar->increment += 2;
    *index += 2;
    return SUCCESS;
}

int parse_address(corewar_t *corewar, char **argv, int index)
{
    bool alone = true;

    if (argv[index + 1] == NULL || !my_str_isnum(argv[index + 1]))
        return ERROR;
    corewar->program = realloc(corewar->program,
    sizeof(prog_t) * corewar->nb_prog + 1);
    corewar->nb_prog += 1;
    corewar->program[corewar->ind_prog].load_address =
    mini_getnbr(argv[index + 1]) % MEM_SIZE;
    corewar->increment += 2;
    index += 2;
    if (argv[index] != NULL &&
    parse_prog_number_var(corewar, argv, &index, &alone) == ERROR)
        return ERROR;
    if (argv[index] == NULL ||
    parse_prog_name(corewar, argv, index, alone) == ERROR)
        return ERROR;
    return SUCCESS;
}

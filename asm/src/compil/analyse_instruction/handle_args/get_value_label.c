/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_value_label
*/

#include "asm.h"
#include "macro_errors.h"
#include "create_instruction.h"
#include "my_utils.h"

int get_value_label(asm_t *compiler, instruction_t *line, char *name)
{
    if (!compiler || !line || !name)
        return ERROR;
    line->args[line->nb_args - 1].label = my_strdup(name);
    line->args[line->nb_args - 1].value = 0;

    return SUCCESS;
}

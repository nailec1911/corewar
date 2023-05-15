/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** handle_args
*/

#include "asm.h"
#include "create_instruction.h"
#include "macro_errors.h"
#include "my_utils.h"

int handle_args(asm_t *compiler, instruction_t *line, char **splited)
{
    if (!compiler || !line || !splited)
        return ERROR;
    if (len_array((char const *const *const)splited) != line->op_type.nbr_args)
        return ERROR;
    for (int i = 0; splited[i]; i += 1) {
        if (add_arg(compiler, line, splited[i]) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** check_instruction
*/

#include "asm.h"
#include "macro_errors.h"

static int get_bite_type(args_type_t type, int i)
{
    if (type == T_REG)
        return 0b01 << ((MAX_ARGS_NUMBER - i - 1) * 2);
    if (type == T_DIR)
        return 0b10 << ((MAX_ARGS_NUMBER - i - 1) * 2);
    if (type == T_IND)
        return 0b11 << ((MAX_ARGS_NUMBER - i - 1) * 2);
    return 0;
}

static int check_for_index(instruction_t *line, int ind_arg)
{
    char code = 0;

    if (!line)
        return ERROR;
    code = line->op_type.code;
    if (code != 9 && code != 10 && code != 11
    && code != 12 && code != 14 && code != 15)
        return SUCCESS;
    if ((code == 10 || code == 14) &&
    (ind_arg >= 2 || line->args[ind_arg].type == T_REG))
        return SUCCESS;
    if (code == 11 && (ind_arg == 0 || line->args[ind_arg].type == T_REG))
        return SUCCESS;
    line->args[ind_arg].size_val = IND_SIZE;
    return SUCCESS;
}

int check_instruction(asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    for (int i = 0; i < line->nb_args; i += 1) {
        if (!(line->args[i].type & line->op_type.type[i]))
            return ERROR;
        if (check_for_index(line, i) == ERROR)
            return ERROR;
        line->coding_byte |= get_bite_type(line->args[i].type, i);
    }
    return SUCCESS;
}

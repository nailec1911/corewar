/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** check_instruction
*/

#include "asm.h"
#include "create_instruction.h"
#include "macro_errors.h"

static int get_bite_type(args_type_t type, int i)
{
    if (type == T_REG)
        return 0b01 << ((MAX_ARGS_NUMBER - i) * 2);
    if (type == T_DIR)
        return 0b10 << ((MAX_ARGS_NUMBER - i) * 2);
    if (type == T_IND)
        return 0b11 << ((MAX_ARGS_NUMBER - i) * 2);
    return 0;
}

int check_instruction(asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    for (int i = 0; i < line->nb_args; i += 1) {
        if (!(line->args[i].type & line->op_type.type[i]))
            return ERROR;
        if (line->args[i].type == T_REG)
            line->coding_byte |= get_bite_type(line->args[i].type, i);
    }
    return SUCCESS;
}

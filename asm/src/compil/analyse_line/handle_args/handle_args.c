/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** handle_args
*/

#include "asm.h"
#include "compil.h"
#include "macro_errors.h"
#include "my_utils.h"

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

static void check_for_index(instruction_t *line, int ind_arg)
{
    char code = 0;

    code = line->op_type.code;
    if (code != 9 && code != 10 && code != 11
    && code != 12 && code != 14 && code != 15)
        return;
    if ((code == 10 || code == 14) &&
    (ind_arg >= 2 || line->args[ind_arg].type == T_REG))
        return;
    if (code == 11 && (ind_arg == 0 || line->args[ind_arg].type == T_REG))
        return;
    line->args[ind_arg].size_val = IND_SIZE;
    return;
}

static int add_arg(asm_t *compiler, instruction_t *line, char *arg, int i)
{
    if (get_arg(compiler, line, arg) == ERROR)
        return ERROR;
    if (!(line->args[i].type & line->op_type.type[i]))
        return ERROR;
    check_for_index(line, i);
    line->coding_byte |= get_bite_type(line->args[i].type, i);
    compiler->header.prog_size += line->args[i].size_val;
    return SUCCESS;
}

int handle_args(asm_t *compiler, instruction_t *line, char **splited)
{
    if (!compiler || !line || !splited)
        return ERROR;
    if (len_array((char const *const *const)splited) != line->op_type.nbr_args)
        return ERROR;
    for (int i = 0; splited[i]; i += 1) {
        if (add_arg(compiler, line, splited[i], i) == ERROR)
            return ERROR;
    }
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16))
        compiler->header.prog_size += 1;
    compiler->header.prog_size += 1;
    return SUCCESS;
}

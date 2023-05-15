/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** add_arg
*/

#include "asm.h"
#include "create_instruction.h"
#include "macro_errors.h"
#include "my_utils.h"

static int add_register(instruction_t *line, char *param)
{
    if (!line || !param)
        return ERROR;
    line->args[line->nb_args - 1].type = T_REG;
    line->args[line->nb_args - 1].size_val = 1;
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    if (line->args[line->nb_args - 1].value <= 0
    || line->args[line->nb_args - 1].value > REG_NUMBER)
        return ERROR;
    return SUCCESS;
}

static int add_direct(asm_t *compiler, instruction_t *line, char *param)
{
    if (!line || !param)
        return ERROR;
    line->args[line->nb_args - 1].type = T_DIR;
    line->args[line->nb_args - 1].size_val = DIR_SIZE;
    if (param[0] == LABEL_CHAR) {
        if (get_value_label(compiler, line, param + 1) == ERROR)
            return ERROR;
        return SUCCESS;
    }
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    return SUCCESS;
}

static int add_indirect(asm_t *compiler, instruction_t *line, char *param)
{
    if (!line || !param)
        return ERROR;
    line->args[line->nb_args - 1].type = T_IND;
    line->args[line->nb_args - 1].size_val = IND_SIZE;
    if (param[0] == LABEL_CHAR) {
        if (get_value_label(compiler, line, param + 1) == ERROR)
            return ERROR;
        return SUCCESS;
    }
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    return SUCCESS;
}

int add_arg(asm_t *compiler, instruction_t *line, char *param)
{
    if (!compiler || !line || !param)
        return ERROR;
    line->nb_args += 1;
    if (param[0] == 'r') {
        if (add_register(line, param + 1) == ERROR)
            return ERROR;
        return SUCCESS;
    }
    if (param[0] == DIRECT_CHAR) {
        if (add_direct(compiler, line, param + 1) == ERROR)
            return ERROR;
        return SUCCESS;
    }
    if (add_indirect(compiler, line, param) == ERROR)
        return ERROR;
    return SUCCESS;
}

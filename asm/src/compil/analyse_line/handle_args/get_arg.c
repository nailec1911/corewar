/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_arg
*/

#include "asm.h"
#include "macro_errors.h"
#include "my_utils.h"
#include "labels.h"

static int add_register(instruction_t *line, char *param)
{
    line->args[line->nb_args - 1].type = T_REG;
    line->args[line->nb_args - 1].size_val = 1;
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    if (line->args[line->nb_args - 1].value <= 0
    || line->args[line->nb_args - 1].value > REG_NUMBER)
        return ERROR;
    return SUCCESS;
}

static int add_direct(instruction_t *line, char *param)
{
    line->args[line->nb_args - 1].type = T_DIR;
    line->args[line->nb_args - 1].size_val = DIR_SIZE;
    if (param[0] == LABEL_CHAR) {
        line->args[line->nb_args - 1].label = param + 1;
        line->args[line->nb_args - 1].value = 0;
        return SUCCESS;
    }
    if (param[0] == '\0')
        return ERROR;
    for (int i = 0; param[i] != '\0'; i += 1) {
        if ((param[i] < '0' || '9' < param[i]) && !(i == 0 && param[i] == '-'))
            return ERROR;
    }
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    return SUCCESS;
}

static int add_indirect(instruction_t *line, char *param)
{
    line->args[line->nb_args - 1].type = T_IND;
    line->args[line->nb_args - 1].size_val = IND_SIZE;
    if (param[0] == LABEL_CHAR) {
        line->args[line->nb_args - 1].label = param + 1;
        line->args[line->nb_args - 1].value = 0;
        return SUCCESS;
    }
    if (param[0] == '\0')
        return ERROR;
    for (int i = 0; param[i] != '\0'; i += 1) {
        if ((param[i] < '0' || '9' < param[i]) && !(i == 0 && param[i] == '-'))
            return ERROR;
    }
    line->args[line->nb_args - 1].value = easy_get_nb(param);
    return SUCCESS;
}

int get_arg(asm_t *compiler, instruction_t *line, char *param)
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
        if (add_direct(line, param + 1) == ERROR)
            return ERROR;
        return SUCCESS;
    }
    if (add_indirect(line, param) == ERROR)
        return ERROR;
    return SUCCESS;
}

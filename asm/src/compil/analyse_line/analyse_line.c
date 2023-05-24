/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** analyse_line
*/

#include <stddef.h>
#include "macro_errors.h"
#include "asm.h"
#include "my_utils.h"
#include "compil.h"
#include "labels.h"

static bool is_correct_label(char *name)
{
    if (name[my_strlen(name) - 1] != LABEL_CHAR)
        return false;
    name[my_strlen(name) - 1] = '\0';
    for (int i = 0; name[i]; i += 1) {
        if (!is_in(name[i], LABEL_CHARS))
            return false;
    }
    return true;
}

static int set_info_cmd(asm_t *compiler, instruction_t *line, char **splited)
{
    if (!compiler || !line)
        return ERROR;
    if (!splited || !splited[0])
        return SUCCESS;
    line->op_type = search_cmd(splited[0]);
    if (line->op_type.mnemonique == NULL)
        return ERROR;
    return SUCCESS;
}

int analyse_line(asm_t *compiler, instruction_t *line)
{
    char *splited[MAX_ARGS_NUMBER + 1] = {0};
    char sep[4] = {' ', '\t', SEPARATOR_CHAR, '\0'};
    int label = 0;

    if (!compiler || !line)
        return ERROR;
    if (split_str(splited, line->line, sep, MAX_ARGS_NUMBER + 1) == ERROR)
        return ERROR;
    if (is_correct_label(splited[0])) {
        if (declare_label(compiler, splited[0]) == ERROR)
            return ERROR;
        label = 1;
    }
    if ((splited + label)[0] == NULL)
        return SUCCESS;
    if (set_info_cmd(compiler, line, splited + label) == ERROR)
        return ERROR;
    if (handle_args(compiler, line, splited + label + 1) == ERROR)
        return ERROR;
    return SUCCESS;
}

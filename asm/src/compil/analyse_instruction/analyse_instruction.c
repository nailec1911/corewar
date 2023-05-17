/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** analyse_instruction
*/

#include <stddef.h>
#include "macro_errors.h"
#include "asm.h"
#include "create_instruction.h"
#include "my_utils.h"

static int decla_label(asm_t *compiler, instruction_t *line, char *name)
{
    (void )compiler;
    name[my_strlen(name) - 1] = '\0';
    for (int i = 0; name[i]; i += 1) {
        if (!is_in(name[i], LABEL_CHARS))
            return ERROR;
    }
    line->label = my_strdup(name);
    return SUCCESS;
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

int analyse_instruction(asm_t *compiler, instruction_t *line)
{
    char **splited = NULL;
    char sep[4] = {' ', '\t', SEPARATOR_CHAR, '\0'};
    int label = 0;

    if (!compiler)
        return ERROR;
    splited = my_str_to_word_array(line->line, sep);
    if (is_label(splited[0])) {
        if (decla_label(compiler, line, splited[0]) == ERROR)
            return ERROR;
        label = 1;
    }
    if ((splited + label)[0] == NULL)
        return SUCCESS;
    if (set_info_cmd(compiler, line, splited + label) == ERROR)
        return ERROR;
    if (handle_args(compiler, line, splited + label + 1) == ERROR)
        return ERROR;
    free_array(splited);
    return SUCCESS;
}

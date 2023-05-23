/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** replace_labels
*/

#include "asm.h"
#include "size_and_label.h"
#include "macro_errors.h"

static int replace_label_value(label_t **labels, args_t *arg, int pc)
{
    int ind_label = get_ind_label(labels, arg->label);

    if (ind_label == -1)
        return ERROR;
    arg->value = labels[ind_label]->index_decla - pc;
    return SUCCESS;
}

static int replace_in_line(label_t **labels, instruction_t *line, int *pc)
{
    if (!line || !pc)
        return ERROR;
    if (!line->op_type.mnemonique)
        return SUCCESS;
    for (int i = 0; i < line->nb_args; i += 1) {
        if (line->args[i].label
        && replace_label_value(labels, &line->args[i], *pc) == ERROR)
            return ERROR;
    }
    *pc += 1;
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16))
        *pc += 1;
    for (int i = 0; i < line->nb_args; i += 1)
        *pc += line->args[i].size_val;
    return SUCCESS;
}

int replace_labels(asm_t *compiler)
{
    int pc = 0;

    if (!compiler)
        return ERROR;
    if (!compiler->tab_instruction)
        return SUCCESS;
    for (int i = 0; compiler->tab_instruction[i]; i += 1) {
        if (replace_in_line(compiler->labels, compiler->tab_instruction[i], &pc)
        == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

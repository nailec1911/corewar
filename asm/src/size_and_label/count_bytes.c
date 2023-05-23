/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** count_bytes
*/

#include <stdlib.h>
#include "asm.h"
#include "size_and_label.h"
#include "macro_errors.h"
#include "my_utils.h"

static int add_label(asm_t *compiler, char *name)
{
    label_t *new = NULL;

    if (!compiler || !name)
        return ERROR;
    if (get_ind_label(compiler->labels, name) != -1)
        return ERROR;
    new = malloc(sizeof(label_t));
    if (!new)
        return ERROR;
    new->name = my_strdup(name);
    if (!new->name)
        return ERROR;
    new->index_decla = compiler->header.prog_size;
    compiler->labels =
    (label_t **)add_elem_to_array((char **)compiler->labels, (char *)new);
    if (!compiler->labels)
        return ERROR;
    return SUCCESS;
}

static int add_byte_line(asm_t *compiler, instruction_t *line)
{
    if (!compiler || !line)
        return ERROR;
    if (line->label && add_label(compiler, line->label) == ERROR)
            return ERROR;
    if (!line->op_type.mnemonique)
        return SUCCESS;
    compiler->header.prog_size += 1;
    if (!(line->op_type.nbr_args == 1 && line->op_type.code != 16))
        compiler->header.prog_size += 1;
    for (int i = 0; i < line->nb_args; i += 1)
        compiler->header.prog_size += line->args[i].size_val;
    return SUCCESS;
}

int count_bytes(asm_t *compiler)
{
    if (!compiler)
        return ERROR;
    if (!compiler->tab_instruction)
        return SUCCESS;
    for (int i = 0; compiler->tab_instruction[i]; i += 1) {
        if (add_byte_line(compiler, compiler->tab_instruction[i]) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

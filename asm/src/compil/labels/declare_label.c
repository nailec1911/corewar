/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** declare_label
*/

#include <stdlib.h>
#include "my_utils.h"
#include "asm.h"
#include "macro_errors.h"
#include "compil.h"

int declare_label(asm_t *compiler, char *name)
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

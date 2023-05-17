/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_ind_label
*/

#include "asm.h"
#include "my_utils.h"

int get_ind_label(label_t **labels, char *name)
{
    if (!name || !labels)
        return -1;
    for (int i = 0; labels[i]; i += 1) {
        if (my_strcmp(labels[i]->name, name) == 0)
            return i;
    }
    return -1;
}

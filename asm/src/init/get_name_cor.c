/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_name_cor
*/

#include "asm.h"
#include <stdlib.h>
#include <stddef.h>

char *get_name_cor(const char *name)
{
    int len = 0;
    char *new = NULL;
    int ind = 0;

    if (name == NULL)
        return NULL;
    for (; name[len] != '\0'; len += 1);
    if ((new = malloc(sizeof(char) * (len + LEN_EXTENSION))) == NULL)
        return NULL;
    for (; ind < len - 2; ind += 1)
        new[ind] = name[ind];
    for (int i = 0; i < LEN_EXTENSION; i += 1)
        new[i + ind] = EXTENSION_COMP[i];
    return new;
}

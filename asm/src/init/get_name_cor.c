/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** get_name_cor
*/

#include "asm.h"
#include "my_utils.h"
#include <stdlib.h>
#include <stddef.h>

char *get_name_cor(const char *name)
{
    int len = 0;
    char *new = NULL;
    int start_name = 0;
    int ind = 0;

    if (name == NULL)
        return NULL;
    len = my_strlen(name);
    start_name = len;
    for (; start_name - 1 >= 0 && name[start_name - 1] != '/'; start_name -= 1);
    if ((new = malloc(sizeof(char) * (len - start_name + LEN_EXTENSION)))
    == NULL)
        return NULL;
    for (; ind + start_name < len - 2; ind += 1)
        new[ind] = name[ind + start_name];
    for (int i = 0; i < LEN_EXTENSION; i += 1)
        new[i + ind] = EXTENSION_COMP[i];
    new[ind + LEN_EXTENSION] = '\0';
    return new;
}

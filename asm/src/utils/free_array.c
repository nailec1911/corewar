/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** free_array
*/

#include <stdlib.h>
#include <stddef.h>

void free_array(char **to_free)
{
    if (!to_free)
        return;
    for (int i = 0; to_free[i]; i += 1)
        free(to_free[i]);
    free(to_free);
}

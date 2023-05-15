/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** add_elem_to_array
*/

#include <stdlib.h>
#include "my_utils.h"

char **add_elem_to_array(char **arr, char *to_add)
{
    char **new = NULL;
    int len_old = len_array((char const *const *const)arr);

    if (!to_add)
        return NULL;
    new = malloc(sizeof(char *) * (len_old + 2));
    if (!new)
        return NULL;
    for (int i = 0; i < len_old; i += 1)
        new[i] = arr[i];
    new[len_old] = to_add;
    new[len_old + 1] = NULL;
    if (arr)
        free(arr);
    return new;
}

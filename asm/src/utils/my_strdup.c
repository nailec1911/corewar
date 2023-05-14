/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** my_strdup
*/

#include <stdlib.h>
int my_strlen(char const *const str);

char *my_strdup(char const *const str)
{
    int len = my_strlen(str);
    char *new = NULL;

    if (!str)
        return NULL;
    new = malloc(sizeof(char) * (len + 1));
    if (!new)
        return NULL;
    for (int i = 0; i < len; i += 1)
        new[i] = str[i];
    new[len] = '\0';
    return new;
}

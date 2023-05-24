/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** my_strcmp
*/

#include <stddef.h>

int my_strcmp(char *src, char *dest)
{
    int i = 0;

    if (!src || !dest)
        return -1;
    for (; src[i] != '\0' && dest[i] != '\0'; i += 1) {
        if (src[i] != dest[i])
            return -1;
    }
    if (src[i] != '\0' || dest[i] != '\0')
        return -1;
    return 0;
}

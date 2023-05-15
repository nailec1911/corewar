/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** my_strlen
*/

#include <stddef.h>

int my_strlen(char const *const str)
{
    int len = 0;

    if (!str)
        return 0;
    for (; str[len]; len += 1);
    return len;
}

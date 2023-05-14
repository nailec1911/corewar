/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** len_array
*/

#include <stddef.h>

int len_array(char const *const *const array)
{
    int len = 0;

    if (!array)
        return 0;
    for (; array[len]; len += 1);
    return len;
}

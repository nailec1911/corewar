/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** mini_getnbr
*/

#include <stddef.h>

int mini_getnbr(char const * str)
{
    int nb = 0;

    if (!str)
        return 0;
    for (int i = 0; str[i] != '\0'; i += 1)
        nb = nb * 10 + str[i] - '0';
    return nb;
}

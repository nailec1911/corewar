/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** esay_get_nb
*/

#include <stddef.h>

int easy_get_nb(char const * str)
{
    int nb = 0;
    int sign = 1;

    if (!str)
        return 0;
    if (str[0] == '-') {
        sign = -1;
        str = str + 1;
    }
    for (int i = 0; str[i] != '\0'; i += 1) {
        if (str[i] < '0' || '9' < str[i])
            return 0;
        nb = nb * 10 + str[i] - '0';
    }
    return nb * sign;
}

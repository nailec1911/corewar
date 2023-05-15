/*
** EPITECH PROJECT, 2022
** my_str_isnum
** File description:
** str is num
*/

#include <stdbool.h>

bool my_str_isnum(char const *str)
{
    int i = 0;
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= '0' && str[i] <= '9')
            i += 1;
        else
            return false;
    }
    return true;
}

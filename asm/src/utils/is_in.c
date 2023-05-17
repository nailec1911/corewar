/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** is_in
*/

#include <stdbool.h>

bool is_in(char c, char *str)
{
    if (!str)
        return false;
    for (int i = 0; str[i]; i += 1) {
        if (str[i] == c)
            return true;
    }
    return false;
}

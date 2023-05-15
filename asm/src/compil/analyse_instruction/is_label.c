/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** is_label
*/

#include <stdbool.h>
#include "my_utils.h"

bool is_label(char *str)
{
    if (!str)
        return false;
    if (str[my_strlen(str) - 1] == ':')
        return true;
    return false;
}

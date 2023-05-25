/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** split_line
*/

#include <stdbool.h>
#include "macro_errors.h"

static int is_separator(char c, char const *separator)
{
    if (c == '\0')
        return true;
    for (int i = 0; separator[i] != '\0'; i += 1) {
        if (separator[i] == c)
            return true;
    }
    return false;
}

static char *skip_space(char *str, char *separator)
{
    while (str[0] != '\0' && is_separator(str[0], separator))
        str = str + 1;
    return str;
}

static char *skip_content(char *str, char *separator)
{
    int len = 0;
    while (str[len] != '\0' && !is_separator(str[len], separator))
        len += 1;
    return str + len;
}

int split_str(char **to_fill, char *str, char *sep, int nb_max)
{
    int nb = 0;

    if (!to_fill || !str || !sep)
        return ERROR;
    while (str[0] != '\0') {
        str = skip_space(str, sep);
        if (str[0] == '\0')
            return SUCCESS;
        to_fill[nb] = str;
        str = skip_content(str, sep);
        if (str[0] != '\0') {
            str[0] = '\0';
            str = str + 1;
        }
        nb += 1;
        if (nb > nb_max)
            return ERROR;
    }
    return SUCCESS;
}

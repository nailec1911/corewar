/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** is_empty_line
*/

#include <stddef.h>
#include <stdbool.h>
#include "op.h"

bool is_empty_line(const char *line)
{
    if (line == NULL)
        return true;
    for (int i = 0; line[i] != '\n' && line[i] != '\0'; i += 1) {
        if (line[i] == COMMENT_CHAR)
            return true;
        if (line[i] != ' ' && line[i] != '\t' && line[i] != ',')
            return false;
    }
    return true;
}

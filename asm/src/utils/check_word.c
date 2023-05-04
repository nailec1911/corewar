/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** check_word
*/

#include <stddef.h>
#include "op.h"

int check_word(const char *str, int from, const char *word)
{
    int len = 0;
    int space = 0;

    if (str == NULL || word == NULL)
        return -1;
    for (; str[from + space] == '\t' || str[from + space] == ' '; space += 1);
    for (; word[len] != '\0'; len += 1) {
        if (str[from + space + len] != word[len])
            return -1;
    }
    if (str[from + space + len] != ' ' && str[from + space + len] != '\t'
    && str[from + space + len] != '\n')
        return -1;
    return space + len;
}

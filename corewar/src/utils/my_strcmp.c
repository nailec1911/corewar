/*
** EPITECH PROJECT, 2022
** my_strcmp
** File description:
** task06
*/

#include <stdbool.h>

int len_str(char const *str)
{
    int i = 0;
    for (; str[i] != '\0'; i += 1);
    return i;
}

bool my_strcmp(char const *s1, char const *s2)
{
    int i = 0;
    int length_one = len_str(s1);
    int length_two = len_str(s2);

    if (length_one != length_two)
        return false;

    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return false;
        i += 1;
    }
    return true;
}

/*
** EPITECH PROJECT, 2022
** my_strcmp
** File description:
** task06
*/

#include <stdbool.h>
int my_strlen(char const *const str);

bool my_strcmp(char const *s1, char const *s2)
{
    int i = 0;
    int length_one = my_strlen(s1);
    int length_two = my_strlen(s2);

    if (length_one != length_two)
        return false;

    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return false;
        i += 1;
    }
    return true;
}

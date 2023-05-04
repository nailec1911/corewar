/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** print_error
*/

#include <unistd.h>

int print_error(char *error)
{
    int len = 0;

    if (error == NULL)
        return 0;
    for (; error[len] != '\0'; len += 1);

    return write(2, error, len);
}

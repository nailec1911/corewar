/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** main
*/

#include "macro_errors.h"
int corewar(const int argc, char *argv[]);

int main(const int argc, char *argv[])
{
    if (argc != 2)
        return ERROR;
    return corewar(argc, argv);
}

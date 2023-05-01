/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** main
*/

#include "macro_errors.h"
int convert_asm(char *path);

int main(const int argc, char *argv[])
{
    if (argc != 2)
        return ERROR;
    return convert_asm(argv[1]);
}

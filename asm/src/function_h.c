/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** function_h
*/

#include <unistd.h>

int function_h(void)
{
    char str[] = "USAGE\n"
    "    ./asm file_name[.s]\n"
    "\n"
    "DESCRIPTION\n"
    "    file_name   assembly source file to compile into file_name.cor\n";

    write(STDOUT_FILENO, str, 111);
    return 0;
}

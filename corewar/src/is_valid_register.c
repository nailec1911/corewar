/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** is_valid_register
*/

#include "op.h"
#include "struct_corewar.h"

bool is_valid_register(int reg)
{
    if (reg < 1 || reg > REG_NUMBER)
        return false;
    return true;
}

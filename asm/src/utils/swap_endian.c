/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** swap_endian
*/

#include <stdint.h>

int swap_endian_int32(int nb)
{
    uint8_t b1 = nb >> 24;
    uint8_t b2 = ((nb >> 16) - (b1 << 8));
    uint8_t b3 = ((nb >> 8) - (b1 << 16) - (b2 << 8));
    uint8_t b4 = (nb - (b1 << 24) - (b2 << 16) - (b3 << 8));

    return (b4 << 24) | (b3 << 16) | (b2 << 8) | b1;
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** memory_dump
*/

#include <stdint.h>
#include <stdio.h>
#include <unistd.h>

#include "op.h"

void memory_dump(uint8_t memory[MEM_SIZE])
{
    int i = 0;

    while (i < MEM_SIZE) {
        printf("0x%x\t", i);
        for (int j = 0; j < 32; j++) {
            printf("%.2hhx ", memory[j + i]);
        }
        printf("\n");
        i += 32;
    }
}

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
#include "struct_corewar.h"
#include "color.h"

static void display_colors(int i, uint8_t mem)
{
    switch (i) {
        case (0):
            printf(NO_COLOR "%.2hhx ", mem);
            break;
        case (1):
            printf(RED "%.2hhx ", mem);
            break;
        case (2):
            printf(YELLOW "%.2hhx ", mem);
            break;
        case (3):
            printf(BLUE "%.2hhx ", mem);
            break;
        case (4):
            printf(PURPLE "%.2hhx ", mem);
            break;
        case (5):
            printf(CYAN "%.2hhx ", mem);
            break;
        case (6):
            printf(WHITE "%.2hhx ", mem);
            break;
        case (7):
            printf(GREEN "%.2hhx ", mem);
            break;
        case (8):
            printf(DARKCYAN "%.2hhx ", mem);
            break;
        case (9):
            printf(BLACK "%.2hhx ", mem);
            break;
    };
}

void memory_dump(uint8_t memory[MEM_SIZE], uint8_t ownership[MEM_SIZE])
{
    int i = 0;

    while (i < MEM_SIZE) {
        printf(F_COLOR "0x%x\t", i);
        for (int j = 0; j < 32; j++) {
            if (i + j == 6119 || i + j == 6141) {
                printf(YELLOW "%.2hhx ", memory[i + j]);
            } else {
                display_colors(ownership[i + j], memory[i + j]);
            }
        }
        printf(NO_COLOR "\n");
        i += 32;
    }
}

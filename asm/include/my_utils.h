/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** my_utils
*/

#ifndef MY_UTILS_H_
    #define MY_UTILS_H_

    #include <stdbool.h>

    int print_error(char *error);
    int check_word(const char *str, int from, const char *word);
    bool is_empty_line(const char *line);
    int swap_endian_int32(int nb);

#endif /* !MY_UTILS_H_ */

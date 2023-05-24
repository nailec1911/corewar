/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** my_utils
*/

#ifndef MY_UTILS_H_
    #define MY_UTILS_H_

    #include <stdbool.h>

    int my_strlen(char const *const str);
    int my_strcmp(char *src, char *dest);
    int easy_get_nb(char const *str);
    bool is_in(char c, char *str);

    int count_word(char const *str, char const *separator);
    int split_str(char **to_fill, char *str, char *sep, int nb_max);
    char **my_str_to_word_array(char *str, char const *separator);
    void free_array(char **to_free);
    int len_array(char const *const *const array);
    char **add_elem_to_array(char **arr, char *to_add);

    int print_error(char *error);
    int check_word(const char *str, int from, const char *word);
    bool is_empty_line(const char *line);
    int swap_endian(int nb, int nb_byte);

#endif /* !MY_UTILS_H_ */

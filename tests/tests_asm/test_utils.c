/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_utils
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
#include "macro_errors.h"
bool is_empty_line(const char *line);
int check_word(const char *str, int from, const char *word);
int split_str(char **to_fill, char *str, char *sep, int nb_max);
char **add_elem_to_array(char **arr, char *to_add);
int easy_get_nb(char const * str);
bool is_in(char c, char *str);
int my_strcmp(char *src, char *dest);
int my_strlen(char const *const str);


Test(peek_str, peek_first){
    asm_t compiler = {0};
    compiler.full_file_str = "123456789";
    compiler.len_file = 9;
    cr_assert_eq(peek(&compiler), '1');
}

Test(peek_str, peek_middle){
    asm_t compiler = {0};
    compiler.full_file_str = "123456789";
    compiler.len_file = 9;
    compiler.cursor = 5;
    cr_assert_eq(peek(&compiler), '6');
}

Test(peek_str, peek_last){
    asm_t compiler = {0};
    compiler.full_file_str = "123456789";
    compiler.len_file = 9;
    compiler.cursor = 8;
    cr_assert_eq(peek(&compiler), '9');
}

Test(peek_str, peek_null_pointer){
    cr_assert_eq(peek(NULL), '\0');
}

Test(peek_str, peek_neg_or_outside){
    asm_t compiler = {0};
    compiler.full_file_str = "123456789";
    compiler.len_file = 9;
    compiler.cursor = -1;
    cr_assert_eq(peek(&compiler), '\0');
    compiler.cursor = 42;
    cr_assert_eq(peek(&compiler), '\0');
}

Test(check_empty_line, first_char_is_false){
    char *line = "test not empty\n";
    cr_assert_eq(is_empty_line(line), false);
}

Test(check_empty_line, space_and_tabs){
    char *line = "   \t\t  \t \n";
    cr_assert_eq(is_empty_line(line), true);
}

Test(check_empty_line, comment_first_char){
    char *line = "#ds ds ds\n";
    cr_assert_eq(is_empty_line(line), true);
}

Test(check_empty_line, comment_after_empty){
    char *line = "   \t  \t\t#ds ds ds\n";
    cr_assert_eq(is_empty_line(line), true);
}

Test(check_empty_line, null_line){
    char *line = NULL;
    cr_assert_eq(is_empty_line(line), true);
}

Test(check_word_, existing_word_from_start){
    char *str = "123 456789";
    int from = 0;
    char *word = "123";
    cr_assert_eq(check_word(str, from, word), 3);
}

Test(check_word_, existing_word_from_middle){
    char *str = "123456\t789";
    int from = 3;
    char *word = "456";
    cr_assert_eq(check_word(str, from, word), 3);
}

Test(check_word_, existing_word_from_middle_spaces){
    char *str = "123   456\n789";
    int from = 3;
    char *word = "456";
    cr_assert_eq(check_word(str, from, word), 6);
}

Test(check_word_, no_word){
    char *str = "123456789";
    int from = 3;
    char *word = "aaaaa";
    cr_assert_eq(check_word(str, from, word), -1);
}

Test(check_word_, wrong_last_char){
    char *str = "123456789";
    int from = 3;
    char *word = "123";
    cr_assert_eq(check_word(str, from, word), -1);
}

Test(check_word_, null_argument){
    char *str = "123   456789";
    int from = 3;
    char *word = "456";
    cr_assert_eq(check_word(NULL, from, word), -1);
    cr_assert_eq(check_word(str, from, NULL), -1);
}

Test(split_str_, null_argument){
    char *to_fill[5] = {0};
    char *str = "1 23 456";
    int nb = 3;
    char *sep = " ";

    cr_assert_eq(split_str(NULL, str, sep, nb), ERROR);
    cr_assert_eq(split_str(to_fill, NULL, sep, nb), ERROR);
    cr_assert_eq(split_str(to_fill, str, NULL, nb), ERROR);
}

Test(split_str_, easy_split){
    char *to_fill[5] = {0};
    char str[30] = "1   23 456";
    int nb = 3;
    char sep[2] = " \0";

    cr_assert_eq(split_str(to_fill, str, sep, nb), SUCCESS);
    cr_assert_str_eq(to_fill[0], "1");
    cr_assert_str_eq(to_fill[1], "23");
    cr_assert_str_eq(to_fill[2], "456");
}

Test(split_str_, multiple_sep){
    char *to_fill[5] = {0};
    char str[30] = "1 \t 23 \t456\t";
    int nb = 3;
    char sep[3] = "\t \0";

    cr_assert_eq(split_str(to_fill, str, sep, nb), SUCCESS);
    cr_assert_str_eq(to_fill[0], "1");
    cr_assert_str_eq(to_fill[1], "23");
    cr_assert_str_eq(to_fill[2], "456");
}

Test(split_str_, too_much_word){
    char *to_fill[5] = {0};
    char str[30] = "1 \t 23 \t456\t78";
    int nb = 3;
    char sep[3] = "\t \0";

    cr_assert_eq(split_str(to_fill, str, sep, nb), ERROR);
}

Test(add_elem_to_array_, null_args){
    char *elt1 = "hello";
    char *elt2 = "world";
    char *elt3 = NULL;
    char **arr = malloc(sizeof(char *) * 3);
    arr[0] = elt1;
    arr[1] = elt2;
    arr[2] = elt3;
    cr_assert_null(add_elem_to_array(arr, NULL));
}

Test(add_elem_to_array_, standard_case){
    char *elt1 = "hello";
    char *elt2 = "world";
    char *elt3 = NULL;
    char *new = "toto";
    char **arr = malloc(sizeof(char *) * 3);
    arr[0] = elt1;
    arr[1] = elt2;
    arr[2] = elt3;

    arr = add_elem_to_array(arr, new);
    cr_assert_not_null(arr);
    cr_assert_str_eq(arr[0], elt1);
    cr_assert_str_eq(arr[1], elt2);
    cr_assert_str_eq(arr[2], new);
    cr_assert_null(arr[3]);
}

Test(add_elem_to_array_, null_array){
    char *new = "toto";
    char **arr = NULL;

    arr = add_elem_to_array(arr, new);
    cr_assert_not_null(arr);
    cr_assert_str_eq(arr[0], new);
    cr_assert_null(arr[2]);
}

Test(easy_get_nb_, null_str){
    const char *input = NULL;

    cr_assert_eq(easy_get_nb(input), 0);
}

Test(easy_get_nb_, all_case){

    cr_assert_eq(easy_get_nb((const char *)""), 0);
    cr_assert_eq(easy_get_nb((const char *)"0"), 0);
    cr_assert_eq(easy_get_nb((const char *)"456s75"), 0);
    cr_assert_eq(easy_get_nb((const char *)"1"), 1);
    cr_assert_eq(easy_get_nb((const char *)"12"), 12);
    cr_assert_eq(easy_get_nb((const char *)"789456"), 789456);
    cr_assert_eq(easy_get_nb((const char *)"-1"), -1);
    cr_assert_eq(easy_get_nb((const char *)"-12"), -12);
    cr_assert_eq(easy_get_nb((const char *)"-789456"), -789456);
}

Test(is_in_, all_cases)
{
    cr_assert_eq(is_in('c', NULL), false);
    cr_assert_eq(is_in('c', "dsfc"), true);
    cr_assert_eq(is_in('c', "sqsqsq"), false);
}

Test(strcmp_, all_cases)
{
    cr_assert_eq(my_strcmp("asd", "asd"), 0);
    cr_assert_eq(my_strcmp(NULL, "asd"), -1);
    cr_assert_eq(my_strcmp("asd", NULL), -1);
    cr_assert_eq(my_strcmp("asd", "aaa"), -1);
    cr_assert_eq(my_strcmp("asd", "asdf"), -1);
    cr_assert_eq(my_strcmp("asdfd", "asdf"), -1);
}

Test(strlen_, all_cases)
{
    cr_assert_eq(my_strlen("sss"), 3);
    cr_assert_eq(my_strlen(""), 0);
    cr_assert_eq(my_strlen(NULL), 0);
}

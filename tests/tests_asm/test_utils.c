/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_utils
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
int print_error(char *error);
bool is_empty_line(const char *line);
int check_word(const char *str, int from, const char *word);

Test(print_error_, null_str){
    cr_redirect_stderr();
    char *to_print = NULL;

    cr_assert_eq(print_error(to_print), 0);
}

Test(print_error_, standar_error1){
    cr_redirect_stderr();
    char *to_print = "123456789";

    cr_assert_eq(print_error(to_print), 9);
    cr_assert_stderr_eq_str("123456789");
}

Test(print_error_, standar_error2){
    cr_redirect_stderr();
    char *to_print = "this is a test of len 24";

    cr_assert_eq(print_error(to_print), 24);
    cr_assert_stderr_eq_str("this is a test of len 24");
}

Test(print_error_, empty_error){
    cr_redirect_stderr();
    char *to_print = "";

    cr_assert_eq(print_error(to_print), 0);
}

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

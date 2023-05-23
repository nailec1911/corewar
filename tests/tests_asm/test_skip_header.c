/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_skip
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
#include "macro_errors.h"
int skip_name(asm_t *compiler);
int skip_comment(asm_t *compiler);
int skip_free_space(asm_t *compiler);
int skip_header(asm_t *compiler);

Test(skip_name_, null_struct){
    cr_assert_eq(skip_name(NULL), ERROR);
}

Test(skip_name_, name_ok){
    asm_t compiler = {0};

    compiler.full_file_str = ".name \"toto\"\n";
    compiler.len_file = 13;
    cr_assert_eq(skip_name(&compiler), 0);
    cr_assert_eq(compiler.cursor, 12);
    cr_assert_str_eq(compiler.header.prog_name, "toto");
}

Test(skip_name_, name_too_long){
    asm_t compiler = {0};

    compiler.full_file_str = ".name \"aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa\"\n";
    compiler.len_file = 163;
    cr_assert_eq(skip_name(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 135);
    cr_assert_str_eq(compiler.header.prog_name, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa");
}

Test(skip_name_, no_name){
    asm_t compiler = {0};

    compiler.full_file_str = ".namsssse \"toto\"\n";
    compiler.len_file = 17;
    cr_assert_eq(skip_name(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 0);
}

Test(skip_name_, no_value){
    asm_t compiler = {0};

    compiler.full_file_str = ".name\t toto\"\n";
    compiler.len_file = 13;
    cr_assert_eq(skip_name(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 7);
    cr_assert_str_eq(compiler.header.prog_name, "\0");
}

Test(skip_name_, unmatched_quote){
    asm_t compiler = {0};

    compiler.full_file_str = ".name\t \"toto\n";
    compiler.len_file = 13;
    cr_assert_eq(skip_name(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 12);
    cr_assert_str_eq(compiler.header.prog_name, "toto");
}


Test(skip_comment_, null_struct){
    cr_assert_eq(skip_comment(NULL), ERROR);
}

Test(skip_comment_, comment_ok){
    asm_t compiler = {0};

    compiler.full_file_str = ".comment \"toto\"\n";
    compiler.len_file = 17;
    cr_assert_eq(skip_comment(&compiler), 0);
    cr_assert_eq(compiler.cursor, 15);
    cr_assert_str_eq(compiler.header.comment, "toto");
}

Test(skip_comment_, name_too_long){
    asm_t compiler = {0};

    compiler.full_file_str = ".comment \"aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa\"\n";
    compiler.len_file = 2068;
    cr_assert_eq(skip_comment(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 2058);
    for (int i = 0; i < 2048; i += 1)
        cr_assert_eq(compiler.header.comment[i], 'a');
}

Test(skip_comment_, warning_comment){
    asm_t compiler = {0};

    compiler.full_file_str = ".namsssse \"toto\"\n";
    compiler.len_file = 0;
    cr_assert_eq(skip_comment(&compiler), SUCCESS);
    cr_assert_eq(compiler.cursor, 0);
}

Test(skip_comment_, no_value){
    asm_t compiler = {0};

    compiler.full_file_str = ".comment\t toto\"\n";
    compiler.len_file = 16;
    cr_assert_eq(skip_comment(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 10);
    cr_assert_str_eq(compiler.header.comment, "\0");
}

Test(skip_comment_, unmatched_quote){
    asm_t compiler = {0};

    compiler.full_file_str = ".comment\t \"toto";
    compiler.len_file = 15;
    cr_assert_eq(skip_comment(&compiler), ERROR);
    cr_assert_eq(compiler.cursor, 15);
    cr_assert_str_eq(compiler.header.comment, "toto");
}

Test(skip_free_space_, only_spaces){
    asm_t compiler = {0};

    compiler.full_file_str = "a    s";
    compiler.len_file = 6;
    compiler.cursor = 1;
    cr_assert_eq(skip_free_space(&compiler), SUCCESS);
    cr_assert_eq(compiler.cursor, 5);
}

Test(skip_free_space_, space_tab_new_lines){
    asm_t compiler = {0};

    compiler.full_file_str = "a  \n\n\t \t s";
    compiler.len_file = 10;
    compiler.cursor = 1;
    cr_assert_eq(skip_free_space(&compiler), SUCCESS);
    cr_assert_eq(compiler.cursor, 9);
}

Test(skip_free_space_, comments){
    asm_t compiler = {0};

    compiler.full_file_str = "a #s\n#comment\ns";
    compiler.len_file = 15;
    compiler.cursor = 1;
    cr_assert_eq(skip_free_space(&compiler), SUCCESS);
    cr_assert_eq(compiler.cursor, 14);
}

Test(skip_free_space_, null_struct){
    cr_assert_eq(skip_free_space(NULL), ERROR);
}

Test(skip_header_, correct_header){
    asm_t compiler = {0};

    compiler.full_file_str = ".name \"toto\"\n.comment \"tata\"  \n";
    compiler.len_file = 36;
    cr_assert_eq(skip_header(&compiler), SUCCESS);
    cr_assert_eq(compiler.header.magic, COREWAR_EXEC_MAGIC);
    cr_assert_str_eq(compiler.header.prog_name, "toto");
    cr_assert_str_eq(compiler.header.comment, "tata");
    cr_assert_eq(compiler.cursor, 31);
}

Test(skip_header_, name_fail){
    asm_t compiler = {0};

    compiler.full_file_str = ".namdse \"toto\"\n.comment \"tata\"  \n";
    compiler.len_file = 36;
    cr_assert_eq(skip_header(&compiler), ERROR);
    cr_assert_eq(compiler.header.magic, COREWAR_EXEC_MAGIC);
    cr_assert_str_eq(compiler.header.prog_name, "\0");
    cr_assert_str_eq(compiler.header.comment, "\0");
    cr_assert_eq(compiler.cursor, 0);
}

Test(skip_header_, comment_warning){
    asm_t compiler = {0};

    compiler.full_file_str = ".name \"toto\"\n.commdsdsent \"tata\"  \n";
    compiler.len_file = 36;
    cr_assert_eq(skip_header(&compiler), SUCCESS);
    cr_assert_eq(compiler.header.magic, COREWAR_EXEC_MAGIC);
    cr_assert_str_eq(compiler.header.prog_name, "toto");
    cr_assert_str_eq(compiler.header.comment, "\0");
    cr_assert_eq(compiler.cursor, 13);
}

/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_init
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
#include "macro_errors.h"
char *get_name_cor(const char *name);
char *get_file(const char *name);
int init_compil(asm_t *compiler, const char *path);
int skip_header(asm_t *compiler);

Test(get_name_cor_, null_str){
    char *name_src = NULL;

    cr_assert_null(get_name_cor(name_src));
}

Test(get_name_cor_, no_problem){
    char *name_src = "test.s";

    cr_assert_str_eq(get_name_cor(name_src), "test.cor");
}

Test(get_file_, null_str){
    char *res = get_file("dsqdsqd");

    cr_assert_null(res);
}

Test(get_file_, not_existing){
    char *res = get_file("dsqdsqd");

    cr_assert_null(res);
}

Test(get_file_, correct_name){
    char *res = get_file("test_get_file");

    cr_assert_str_eq(res, ".name \"hello\"\n.comment \"hello\"\nhello\n");
}

Test(get_file_, file_too_short){
    cr_redirect_stderr();
    char *res = get_file("test_get_file_short");

    cr_assert_null(res);
    cr_assert_stderr_eq_str("Source file is too short.\n");
}

Test(init_compil_, init_worked){
    asm_t compiler = {0};
    char *path = "test_init.s";

    cr_assert_eq(init_compil(&compiler, path), SUCCESS);
    cr_assert_eq(skip_header(&compiler), SUCCESS);
    cr_assert_eq(compiler.header.magic, COREWAR_EXEC_MAGIC);
    cr_assert_str_eq(compiler.header.prog_name, "toto");
    cr_assert_str_eq(compiler.header.comment, "tata");
    cr_assert_eq(compiler.cursor, 29);
    cr_assert_str_eq(compiler.name_cor, "test_init.cor");
    cr_assert_str_eq(compiler.full_file_str, ".name \"toto\"\n.comment \"tata\"\n");
    cr_assert_eq(compiler.len_file, 29);
}

Test(init_compil_, null_args){
    asm_t compiler = {0};
    char *path = "test_init.s";

    cr_assert_eq(init_compil(&compiler, NULL), ERROR);
    cr_assert_eq(init_compil(NULL, path), ERROR);
}

Test(init_compil_, wrong_file_type){
    asm_t compiler = {0};
    char *path = "test_init.q";

    cr_assert_eq(init_compil(&compiler, path), ERROR);
}

Test(init_compil_, wrong_file_name){
    asm_t compiler = {0};
    char *path = "dont_exist.s";

    cr_assert_eq(init_compil(&compiler, path), ERROR);
}

Test(init_compil_, wrong_header){
    asm_t compiler = {0};
    char *path = "wrong_header.s";

    cr_assert_eq(init_compil(&compiler, path), SUCCESS);
    cr_assert_eq(skip_header(&compiler), ERROR);
}

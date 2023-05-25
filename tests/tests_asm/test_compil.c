/*
** EPITECH PROJECT, 2023
** corewar
** File description:
** test_compil
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "asm.h"
#include "macro_errors.h"
int get_ind_label(label_t **labels, char *name);
int declare_label(asm_t *compiler, char *name);
op_t search_cmd(char *name);
int get_tab_instruction(asm_t *compiler);
int replace_labels(asm_t *compiler);
int analyse_line(asm_t *compiler, instruction_t *line);
int parse_prog(asm_t *compiler);

// Test(get_ind_label_, null_args){
    // label_t l1 = {"toto", 1};
    // label_t l2 = {"tata", 10};
    // label_t *labels[3] = {&l1, &l2, NULL};
//
    // cr_assert_eq(get_ind_label(labels, "tete"), -1);
    // cr_assert_eq(get_ind_label(NULL, "tete"), -1);
    // cr_assert_eq(get_ind_label(labels, NULL), -1);
// }
//
// Test(get_ind_label_, existing_label){
    // label_t l1 = {"toto", 1};
    // label_t l2 = {"tata", 10};
    // label_t *labels[3] = {&l1, &l2, NULL};
//
    // cr_assert_eq(get_ind_label(labels, "toto"), 0);
// }
//
// Test(declare_label_, null_args){
    // label_t l1 = {"toto", 1};
    // label_t l2 = {"tata", 10};
    // label_t *labels[3] = {&l1, &l2, NULL};
    // asm_t compiler = {0};
    // compiler.buf = "hello; end";
    // compiler.header.prog_size = 10;
    // compiler.labels = labels;
//
    // cr_assert_eq(declare_label(&compiler, NULL), ERROR);
    // cr_assert_eq(declare_label(NULL, "toto"), ERROR);
// }
//
// Test(declare_label_, new_label){
    // label_t l1 = {"toto", 1};
    // label_t l2 = {"tata", 10};
    // label_t **labels = malloc(sizeof(label_t *) * 3);
    // labels[0] = &l1;
    // labels[1] = &l2;
    // labels[2] = NULL;
    // asm_t compiler = {0};
    // compiler.buf = "hello; end";
    // compiler.header.prog_size = 10;
    // compiler.labels = labels;
//
    // cr_assert_eq(declare_label(&compiler, "paul"), SUCCESS);
    // cr_assert_not_null(compiler.labels[0]);
    // cr_assert_not_null(compiler.labels[1]);
    // cr_assert_not_null(compiler.labels[2]);
    // cr_assert_eq(compiler.labels[2]->index_decla, 10);
    // cr_assert_str_eq(compiler.labels[2]->name, "paul");
// }
//
// Test(declare_label_, existing_label){
    // label_t l1 = {"toto", 1};
    // label_t l2 = {"tata", 10};
    // label_t **labels = malloc(sizeof(label_t *) * 3);
    // labels[0] = &l1;
    // labels[1] = &l2;
    // labels[2] = NULL;
    // asm_t compiler = {0};
    // compiler.buf = "hello; end";
    // compiler.header.prog_size = 10;
    // compiler.labels = labels;
//
    // cr_assert_eq(declare_label(&compiler, "toto"), ERROR);
    // cr_assert_not_null(compiler.labels[0]);
    // cr_assert_not_null(compiler.labels[1]);
    // cr_assert_null(compiler.labels[2]);
// }
//
// Test(search_cmd_, null_arg){
    // cr_assert_eq(search_cmd(NULL).code, 0);
    // cr_assert_eq(search_cmd("dfdsfs").code, 0);
    // cr_assert_eq(search_cmd("live").code, 1);
// }
//
// Test(get_tab_instruction_, null_arg){
    // cr_assert_eq(get_tab_instruction(NULL), ERROR);
// }
//
// Test(get_tab_instruction_, crazy_str){
    // asm_t compiler = {0};
    // compiler.buf = strdup(",,aff ,,r1#jkjk\n  ,,  #kfdkjf\naff r2\n");
//
    // cr_assert_eq(get_tab_instruction(&compiler), SUCCESS);
    // cr_assert_not_null(compiler.tab_instruction);
    // cr_assert_not_null(compiler.tab_instruction[0]);
    // cr_assert_not_null(compiler.tab_instruction[1]);
    // cr_assert_null(compiler.tab_instruction[2]);
    // cr_assert_str_eq(compiler.tab_instruction[0]->line, ",,aff ,,r1");
    // cr_assert_str_eq(compiler.tab_instruction[1]->line, "aff r2");
// }
//
// Test(replace_label_, error_in_label){
    // asm_t compiler = {0};
    // compiler.buf = strdup("hello:\nfork %:helldco");
//
    // cr_assert_eq(get_tab_instruction(&compiler), SUCCESS);
    // for (int i = 0; compiler.tab_instruction[i]; i += 1) {
        // cr_assert_eq(analyse_line(&compiler, compiler.tab_instruction[i]), SUCCESS);
    // }
    // cr_assert_eq(replace_labels(&compiler), ERROR);
// }
//
// Test(replace_label_, null_args){
    // asm_t compiler = {0};
    // compiler.buf = strdup("hello:\nfork %:helldco");
//
    // cr_assert_eq(replace_labels(NULL), ERROR);
    // compiler.labels = NULL;
    // cr_assert_eq(replace_labels(&compiler), SUCCESS);
    // cr_assert_null(compiler.tab_instruction);
// }
//
// Test(replace_label_, one_label_replaced){
    // asm_t compiler = {0};
    // compiler.buf = strdup("hello:\nfork %:hello\naff r1\n");
//
    // cr_assert_eq(get_tab_instruction(&compiler), SUCCESS);
    // for (int i = 0; compiler.tab_instruction[i]; i += 1) {
        // cr_assert_eq(analyse_line(&compiler, compiler.tab_instruction[i]), SUCCESS);
    // }
    // cr_assert_eq(replace_labels(&compiler), SUCCESS);
    // cr_assert_not_null(compiler.tab_instruction[0]);
    // cr_assert_not_null(compiler.tab_instruction[1]);
    // cr_assert_not_null(compiler.tab_instruction[2]);
    // cr_assert_eq(compiler.tab_instruction[0]->op_type.code, 0);
//
    // cr_assert_eq(compiler.tab_instruction[1]->nb_args, 1);
    // cr_assert_str_eq(compiler.tab_instruction[1]->op_type.mnemonique, "fork");
    // cr_assert_eq(compiler.tab_instruction[1]->args[0].type, T_DIR);
    // cr_assert_eq(compiler.tab_instruction[1]->args[0].value, 0);
//
    // cr_assert_eq(compiler.tab_instruction[2]->nb_args, 1);
    // cr_assert_str_eq(compiler.tab_instruction[2]->op_type.mnemonique, "aff");
    // cr_assert_eq(compiler.tab_instruction[2]->args[0].type, T_REG);
    // cr_assert_eq(compiler.tab_instruction[2]->args[0].value, 1);
// }
//
// Test(parse_prog_, standar_case){
    // asm_t compiler = {0};
    // compiler.buf = strdup("hello:\nfork %:hello\naff r1\n");
// 
    // cr_assert_eq(parse_prog(&compiler), SUCCESS);
    // cr_assert_eq(compiler.header.prog_size, 6);
// 
    // cr_assert_not_null(compiler.tab_instruction[0]);
    // cr_assert_not_null(compiler.tab_instruction[1]);
    // cr_assert_not_null(compiler.tab_instruction[2]);
    // cr_assert_eq(compiler.tab_instruction[0]->op_type.code, 0);
// 
    // cr_assert_eq(compiler.tab_instruction[1]->nb_args, 1);
    // cr_assert_str_eq(compiler.tab_instruction[1]->op_type.mnemonique, "fork");
    // cr_assert_eq(compiler.tab_instruction[1]->args[0].type, T_DIR);
    // cr_assert_eq(compiler.tab_instruction[1]->args[0].value, 0);
// 
    // cr_assert_eq(compiler.tab_instruction[2]->nb_args, 1);
    // cr_assert_str_eq(compiler.tab_instruction[2]->op_type.mnemonique, "aff");
    // cr_assert_eq(compiler.tab_instruction[2]->args[0].type, T_REG);
    // cr_assert_eq(compiler.tab_instruction[2]->args[0].value, 1);
    // cr_assert_eq(compiler.tab_instruction[2]->args[0].value, 1);
// 
    // cr_assert_null(compiler.tab_instruction[3]);
// }
// 
// Test(parse_prog_, fail_cases){
    // asm_t compiler = {0};
// 
    // cr_assert_eq(parse_prog(NULL), ERROR);
// 
    // compiler.buf = strdup("    #dsds\n   ,  #ll\n");
    // cr_assert_eq(parse_prog(&compiler), SUCCESS);
    // cr_assert_null(compiler.tab_instruction);
// 
    // compiler = (asm_t){0};
    // compiler.buf = strdup("hello:\nforsdqqsk %:hello\naff r1\n");
    // cr_assert_eq(parse_prog(&compiler), ERROR);
// 
    // compiler = (asm_t){0};
    // compiler.buf = strdup("hello:\nfork %:helsdsdlo\naff r1\n");
    // cr_assert_eq(parse_prog(&compiler), ERROR);
// }

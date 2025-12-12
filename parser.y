%{
#include <stdio.h>
#include <stdlib.h>
#include "vm.h"

int yylex();
void yyerror(const char *s);
%}

%union {
    int num;
    char* id;
}

%token <num> NUMBER
%token <id> ID
%token PRINT
%token ASSIGN
%token PLUS MINUS MUL DIV
%token LPAREN RPAREN

%type <num> expr term factor

%%

program
    : statements
      {
          // finished parsing; main() will emit_halt() and run_vm()
      }
    ;


statements
    : statement
    | statements statement
    ;

statement
    : assignment
    | print_stmt
    ;

assignment
    : ID ASSIGN expr
      {
          emit_store($1);
      }
    ;

print_stmt
    : PRINT LPAREN expr RPAREN
      {
          emit_print();
      }
    ;

/* ---------- precedence handling ---------- */

expr
    : expr PLUS term
      { emit_add(); }
    | expr MINUS term
      { emit_sub(); }
    | term
    ;

term
    : term MUL factor
      { emit_mul(); }
    | term DIV factor
      { emit_div(); }
    | factor
    ;

factor
    : NUMBER
      { emit_push($1); }
    | ID
      { emit_load($1); }
    | LPAREN expr RPAREN
      { /* no codegen needed here, value already emitted */ }
    ;

%%

void yyerror(const char *s) {
    printf("Parser error: %s\n", s);
}


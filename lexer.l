%{
#include "parser.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
%}

%option noyywrap

%%

[ \t]+                    ;
\n                        ;

"print"                   { return PRINT; }
"="                       { return ASSIGN; }
"+"                       { return PLUS; }
"-"                       { return MINUS; }
"*"                       { return MUL; }
"/"                       { return DIV; }
"("                       { return LPAREN; }
")"                       { return RPAREN; }

[0-9]+                    {
                              yylval.num = atoi(yytext);
                              return NUMBER;
                          }

[a-zA-Z_][a-zA-Z0-9_]*     {
                              yylval.id = strdup(yytext);
                              return ID;
                          }

.                         {
                              printf("Unknown character: %s\n", yytext);
                          }

%%


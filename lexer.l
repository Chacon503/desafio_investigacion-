%{
#include "parser.tab.h"
#include <string.h>
%}

%option yylineno

%%

"int"      { yylval.str = strdup("int"); return TIPO; }
[a-zA-Z_][a-zA-Z0-9_]*  { yylval.str = strdup(yytext); return ID; }
"{"        return '{';
"}"        return '}';
";"        return ';';
[ \t]      ;
\n         { yylineno++; }
.          ;

%%

int yywrap() {
    return 1;
}
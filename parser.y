%{
#include <stdio.h>
#include <string.h>
#include "tabla_simbolos.h"

void yyerror(const char *s);
int yylex();
extern int yylineno;
int error_count = 0;
extern int top;  // Declarar top como extern
%}


%union {
    char* str;
}


%token <str> ID TIPO

%%

programa:
    bloque
;

bloque:
    '{' { push_scope(); }
    lista
    '}' { 
        if (top == 0) {  // Si es el scope global
            imprimir_tabla_simbolos();
            generar_reporte_colisiones();
        }
        pop_scope(); 
    }
;

lista:
    lista instruccion
    | /* vacío */
;

instruccion:
    declaracion
    | bloque
;

declaracion:
    TIPO ID ';' {
        if (insertar_en_ambito_actual($2, $1) == -1) {
            yyerror("Error: Variable ya declarada en este nivel.");
        }
    }
;

%%

void yyerror(const char *s) {
    fprintf(stderr, "Error sintáctico línea %d: %s\n", yylineno, s);
    error_count++;
}
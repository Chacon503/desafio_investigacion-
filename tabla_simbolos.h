#ifndef TABLA_SIMBOLOS_H
#define TABLA_SIMBOLOS_H

#define MAX 100

typedef struct {
    char nombre[50];
    char tipo[20];
    int offset;
} Symbol;

typedef struct {
    Symbol simbolos[MAX];
    int count;
    int scope_id;
    int total_memoria;
} Scope;

void push_scope();
void pop_scope();
int insertar_en_ambito_actual(char* nombre, char* tipo);
Symbol* lookup(char* nombre);
void imprimir_tabla_simbolos();
void generar_reporte_colisiones();

#endif
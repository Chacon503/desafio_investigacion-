#include <stdio.h>
#include <string.h>
#include "tabla_simbolos.h"

#define MAX_SCOPES 100

Scope pila[MAX_SCOPES];
int top = -1;
int scope_counter = 0;

/* Contador de colisiones */
int colisiones_total = 0;

void push_scope() {
    top++;
    pila[top].count = 0;
    pila[top].scope_id = scope_counter++;
    pila[top].total_memoria = 0;
}

void pop_scope() {
    if (top >= 0) {
        top--;
    }
}

int insertar_en_ambito_actual(char* nombre, char* tipo) {
    if (top < 0) return -2; /* Sin scope activo */
    
    Scope* actual = &pila[top];

    for (int i = 0; i < actual->count; i++) {
        if (strcmp(actual->simbolos[i].nombre, nombre) == 0) {
            colisiones_total++;
            return -1; /* ya existe */
        }
    }
    
    if (actual->count >= MAX) {
        return -3; /* Scope lleno */
    }

    strcpy(actual->simbolos[actual->count].nombre, nombre);
    strcpy(actual->simbolos[actual->count].tipo, tipo);
    actual->simbolos[actual->count].offset = actual->total_memoria;
    actual->total_memoria += 4; /* int = 4 bytes */
    actual->count++;

    return 0;
}

Symbol* lookup(char* nombre) {
    for (int i = top; i >= 0; i--) {
        for (int j = 0; j < pila[i].count; j++) {
            if (strcmp(pila[i].simbolos[j].nombre, nombre) == 0) {
                return &pila[i].simbolos[j];
            }
        }
    }
    return NULL;
}

void imprimir_tabla_simbolos() {
    printf("\n========== TABLA DE SÍMBOLOS ==========\n");
    if (top < 0) {
        printf("(vacía)\n");
        return;
    }
    
    for (int s = 0; s <= top; s++) {
        printf("\nScope %d:\n", pila[s].scope_id);
        if (pila[s].count == 0) {
            printf("  (vacío)\n");
        } else {
            printf("  %-20s | %-15s | %-8s\n", "Nombre", "Tipo", "Offset");
            printf("  %s+%s+%s\n", "-------------------", "---------------", "--------");
            for (int i = 0; i < pila[s].count; i++) {
                printf("  %-20s | %-15s | %-8d\n", 
                       pila[s].simbolos[i].nombre,
                       pila[s].simbolos[i].tipo,
                       pila[s].simbolos[i].offset);
            }
        }
    }
    printf("\n========================================\n");
}

void generar_reporte_colisiones() {
    printf("\n========================================\n");
    printf("     REPORTE DE COLISIONES\n");
    printf("========================================\n");
    
    if (colisiones_total == 0) {
        printf("✓ No se detectaron colisiones en el mismo nivel.\n");
    } else {
        printf("✗ Total de colisiones detectadas: %d\n", colisiones_total);
    }
    printf("\n========================================\n\n");
}
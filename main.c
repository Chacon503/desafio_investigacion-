#include <stdio.h>
#include <stdlib.h>

extern FILE *yyin;
extern int yyparse();
extern int error_count;
extern void imprimir_tabla_simbolos();
extern void generar_reporte_colisiones();

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Uso: %s <archivo.ws>\n", argv[0]);
        return 1;
    }
    
    yyin = fopen(argv[1], "r");
    if (!yyin) {
        fprintf(stderr, "Error: No se pudo abrir el archivo '%s'\n", argv[1]);
        return 1;
    }
    
    printf("Compilando: %s\n", argv[1]);
    int result = yyparse();
    
    fclose(yyin);
    
    if (error_count > 0) {
        fprintf(stderr, "\n✗ Compilación fallida: %d error(es)\n", error_count);
        return 1;
    } else {
        printf("✓ Compilación exitosa\n");
        return 0;
    }
}
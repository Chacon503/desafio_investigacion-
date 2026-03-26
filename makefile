# Nombre del ejecutable
TARGET = ws_compiler

# Archivos fuente
SRC = lex.yy.c parser.tab.c tabla_simbolos.c main.c

# Compilador
CC = gcc

# Regla principal
all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET)

# Generar parser (Bison)
parser.tab.c parser.tab.h: parser.y
	bison -d parser.y

# Generar lexer (Flex)
lex.yy.c: lexer.l parser.tab.h
	flex lexer.l

# Limpiar archivos generados
clean:
	rm -f $(TARGET) lex.yy.c parser.tab.c parser.tab.h
#!/bin/bash

echo "=========================================="
echo "  DESAFÍO: GESTIÓN DE ÁMBITOS"
echo "=========================================="
echo ""

echo "1. REPORTE DE COLISIONES"
echo "Código: { int x; int x; }"
echo ""
./ws_compiler test_colision.ws 2>&1 | grep -A 5 "REPORTE DE COLISIONES"
echo ""

echo "2. ANÁLISIS DE MEMORIA"
echo "Código: x en 3 scopes"
echo ""
./ws_compiler test_memoria.ws 2>&1 | grep -A 10 "TABLA DE SÍMBOLOS"
echo ""

echo "3. PRUEBA DE FUEGO (3 NIVELES)"
echo "Código: Shadowing en 3 niveles"
echo ""
./ws_compiler test_fuego.ws 2>&1 | grep -A 10 "TABLA DE SÍMBOLOS"
echo ""

echo "=========================================="
echo "  FIN"
echo "=========================================="
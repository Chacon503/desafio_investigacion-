# DESAFÍO: GESTIÓN DE ÁMBITOS Y SHADOWING

## 1. CONCEPTO TEÓRICO

**Scope**: Región donde una variable es válida.  
**Shadowing**: Variable local oculta variable global (válido).

## 2. IMPLEMENTACIÓN

**Stack<Map<String, Symbol>>**:
- `push_scope()`: Nuevo scope al encontrar `{`
- `pop_scope()`: Cerrar scope al encontrar `}`
- `lookup(id)`: Busca desde tope hacia base

## 3. ENTREGABLES

### 3.1 Reporte de Colisiones
**Código**: `{ int x; int x; }`  
**Resultado**: `✗ Total de colisiones detectadas: 1`

### 3.2 Análisis de Memoria
**Código**: Variable `x` en 3 scopes  
**Resultado**: Offsets independientes (0, 0, 0)  
**Explicación**: Offsets relativos, variables "mueren" al cerrar scope

### 3.3 Prueba de Fuego (3 Niveles)
**Código**: `x` en 3 niveles con shadowing  
**Resultado**: Compilación exitosa, shadowing permitido

## 4. EJECUCIÓN

```bash
./demo_simple.sh  # Demostración completa
```

---

**Fin del Reporte**
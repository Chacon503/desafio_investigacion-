# Compilador WS - Desafío de Ámbitos

Implementación del desafío de gestión de ámbitos y shadowing.

## 🎯 Entregables

### 1. Reporte de Colisiones
- Detecta `int x; int x;` en mismo nivel
- Resultado: Error y contador

### 2. Análisis de Memoria
- Offsets relativos por scope
- Variables "mueren" al cerrar scope

### 3. Prueba de Fuego (3 Niveles)
- Variable `x` en 3 niveles anidados
- Shadowing permitido

## 🚀 Uso

```bash
make                    # Compilar
./demo_simple.sh        # Demostración completa
./ws_compiler archivo.ws # Compilar archivo
```

## 📋 Archivos

- `test_colision.ws` - Colisiones
- `test_memoria.ws` - Memoria
- `test_fuego.ws` - 3 niveles
- `REPORTE_SIMPLE.md` - Documentación

---

**Versión Simple**
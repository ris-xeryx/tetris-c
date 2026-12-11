# Tetris C

Prototipo de Tetris en C para terminal. Por ahora incluye el tablero y un
sistema básico de entidades (posición, símbolo y estado) que se dibuja sobre
un canvas de 30x15.

## Estructura

| Archivo      | Descripción                                          |
|--------------|------------------------------------------------------|
| `main.c`     | Punto de entrada y ejemplo de uso                    |
| `world.h`    | Canvas y función `world_painter` para dibujar        |
| `entity.h`   | Definición de `Entity` y su API                      |
| `entity.c`   | Implementación de `entity_init` y `entity_current`   |

## Compilar y ejecutar

```sh
gcc main.c entity.c -o app
./app
```

Salida:

```
##############################
#                            #
#              @             #
#                            #
...
```

## Licencia

[MIT](LICENSE)

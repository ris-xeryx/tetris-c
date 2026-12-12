# Tetris C

Prototipo de Tetris en C para terminal. Incluye el tablero, las 7 piezas
(tetrominós) y una animación de caída sobre un canvas de 30x15.

## Estructura

| Archivo      | Descripción                                             |
|--------------|---------------------------------------------------------|
| `main.c`     | Punto de entrada y animación de caída                   |
| `world.h`    | Canvas y declaración de `world_painter`                 |
| `world.c`    | Implementación del dibujo del tablero y las piezas      |
| `entity.h`   | Definición de `Entity`, formas y su API                 |
| `entity.c`   | Implementación de `entity_init`, `entity_current` y formas |

## Compilar y ejecutar

```sh
gcc main.c entity.c world.c -o app
./app
```

Salida (la pieza va cayendo):

```
##############################
#                            #
#  ==                        #
# ==                         #
...
```

## Licencia

[MIT](LICENSE)

#ifndef WORLD_H
#define WORLD_H

#include <stdbool.h>
#include <stdio.h>
#include "entity.h"

#define CANVAS_HIGH 15  // eje y
#define CANVAS_WIDTH 30 // eje x

//optener valor de la celda al ser o no un borde
static bool get_cell_status(int x, int y){
    return (y == 0 || y == CANVAS_HIGH - 1 || x == 0 || x == CANVAS_WIDTH - 1);
}//end of get_cell_status

//obtener el simbolo que hay que colocar dependiendo el estado de la celda
static char get_cell_symbol(bool cell_status, int x, int y, Entity *e){
    if (e != NULL && e->current && e->x == x && e->y == y){
        return e->symbol;
    }else if (cell_status==true){
        return '#';
    }else{return ' ';}//end of if/elseif/else for symbols
}//end of get_cell_symbol

//funcion principal
void world_painter(bool map[CANVAS_HIGH][CANVAS_WIDTH], Entity *e) {
    for (int y = 0; y < CANVAS_HIGH; y++) {
        for (int x = 0; x < CANVAS_WIDTH; x++) {
            map[y][x]= get_cell_status(x, y);
            printf("%c", get_cell_symbol(map[y][x], x, y, e));
        }
        printf("\n");
    }
}

#endif

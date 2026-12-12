#include <stdbool.h>
#include <stdio.h>

#include "world.h"
#include "entity.h"



//obtener valor de la celda al ser o no un borde
static bool get_cell_status(int x,int y){
    return(y==0||y==CANVAS_HIGH-1||x==0||x==CANVAS_WIDTH-1);
}//end of get_cell_status

//obtener el simbolo que hay que colocar dependiendo el estado de la celda
static char get_cell_symbol(bool cell_status,int x,int y,Entity *e){
    if(e!=NULL&&e->current){
        for(int i=0;i<X_FORM;i++){
                int full_x=e->x+e->block[i][0];
                int full_y=e->y+e->block[i][1];

                if(full_x==x&&full_y==y&& !cell_status){
                    return e->symbol;
                }//end if
        }//end for
    }
    if(cell_status==true){
        return'#';
    }else{
        return' ';
    }//end if/else for symbols
}

void world_painter(bool map[CANVAS_HIGH][CANVAS_WIDTH], Entity *e) {
        for (int y = 0; y < CANVAS_HIGH; y++) {
            for (int x = 0; x < CANVAS_WIDTH; x++) {
                map[y][x]= get_cell_status(x, y);

                printf("%c", get_cell_symbol(map[y][x], x, y, e));
            }//for CANVAS_HIGH
            printf("\n");
        }//for CANVAS_WIDTH
}//end of get_cell_symbol

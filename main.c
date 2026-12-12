#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#include "world.h" //The board is created here.
#include "entity.h"

int main(void){
    srand(time(NULL));

    bool map[CANVAS_HIGH][CANVAS_WIDTH]; //import variable map
    Entity player;

entity_init(&player,2,1,'=',rand() % 7);
    for (int step = 0; step < 10; step++) {
        printf("\033[H\033[J");
        world_painter(map, &player);
        usleep(300000);
        entity_current(&player, 0, 1);
    }
    return 0; //return if always its ok
}

#include <stdio.h>
#include "world.h" //The board is created here.
#include "entity.h"
int main(void){
bool map[CANVAS_HIGH][CANVAS_WIDTH]; //import variable map
Entity player;

entity_init(&player, 15, 7, '@');
world_painter(map, &player); //main funcion in world.h
entity_current(&player, -3,2);
world_painter(map, &player);
return 0; //return if always its ok
}

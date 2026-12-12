#ifndef WORLD_H
#define WORLD_H
#include "entity.h"


#define CANVAS_HIGH 15  // eje y
#define CANVAS_WIDTH 30 // eje x

//funcion principal
void world_painter(bool map[CANVAS_HIGH][CANVAS_WIDTH], Entity *e);

#endif

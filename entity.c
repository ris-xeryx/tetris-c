#include "entity.h"
#include <stdbool.h>

void entity_init(Entity *e, int start_x, int start_y, char symbol){
    e->x = start_x;
    e->y = start_y;
    e->symbol = symbol;
    e->current = true;
}

void entity_current(Entity *e,  int dx, int dy){
    e->x += dx;
    e->y += dy;
}

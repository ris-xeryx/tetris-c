#include <stdbool.h>
#include <stddef.h>

#ifndef ENTITY_H
#define ENTITY_H

typedef struct {
    int x;
    int y;
    char symbol;
    bool current;
    char form;
    int blocks[4][2];
} Entity;

void entity_init(Entity *e, int start_x, int start_y, char symbol);
void entity_current(Entity *e,  int dx, int dy);
#endif

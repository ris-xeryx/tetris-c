#include <stdbool.h>
#include <stddef.h>

#ifndef ENTITY_H
#define ENTITY_H

#define X_FORM 4
#define Y_FORM 2
typedef struct {
int x;
int y;
char symbol;
bool current;
int form;
int block[4][2];} Entity;

void entity_init(Entity *e, int start_x, int start_y, char symbol, int form);
void entity_current(Entity *e, int dx, int dy);
#endif

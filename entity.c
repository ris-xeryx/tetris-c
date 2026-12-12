#include "entity.h"
#include <stdbool.h>

static const struct {
int type;
char symbol;
int block[X_FORM][Y_FORM];}//end static const struct

FORMS[]={
{0,'@',{{0,0},{0,1},{0,2},{0,3}}},//I
{1,'$',{{0,0},{1,0},{0,1},{1,1}}},//O
{2,'%',{{0,0},{-1,0},{1,0},{0,1}}},//T
{3,'&',{{0,0},{0,1},{0,2},{1,2}}},//L
{4,'=',{{0,0},{0,1},{0,2},{-1,2}}},//J
{5,'?',{{0,0},{1,0},{0,1},{-1,1}}},//S
{6,'Z',{{0,0},{-1,0},{0,1},{1,1}}}//Z
};//end FORMS[]

static int entity_form(Entity *e,char type){

    if(e==NULL)return-1;

    int pieces=sizeof(FORMS)/sizeof(FORMS[0]);
    for (int i=0;i<pieces;i++){
        if (FORMS[i].type==type){
            for(int x=0;x<X_FORM;x++){
                for(int y=0;y<Y_FORM;y++){
                    e->block[x][y] = FORMS[i].block[x][y];
                }//end for eje y
            }//end for eje x
            e->form = type;
            return 0;//exito
        }//end if FORMS type==type
    }//end for i pieces
    return -1;//no exitos
}//end entity_form

void entity_init(Entity *e, int start_x, int start_y, char symbol, int form){
    if (e==NULL) return;
        e->x = start_x;
        e->y = start_y;
        e->symbol = symbol;
        e->current = true;
        entity_form(e, form);
}//end entity_init

void entity_current(Entity *e, int dx, int dy){
    if (e == NULL) return;
        e->x += dx;
        e->y += dy;}//end entity_current

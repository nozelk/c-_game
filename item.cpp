#include "enemy.h"
#include <QTimer>
#include <QGraphicsScene>
#include <QGraphicsPixmapItem>
#include <QList>
#include <stdlib.h>
#include <QList>
#include "igra.h"
#include <QDebug>
#include "item.h"
#include "soundeffects.h"

extern Igra *igra;

bool Item::itemEaten=false;

Item::Item(int number, QGraphicsItem *parent): QObject(), QGraphicsPixmapItem(parent){

    setPos(rand()%700,0);
    setPixmap(QPixmap(":/images/Item_1.png"));  // 51x45
    num = number;
    QTimer *cas = new QTimer;
    connect(cas,SIGNAL(timeout()),this,SLOT(premikItem()));
    cas->start(50); // vsakih 50 milisekund se bo metek premaknil
}


void Item::premikItem(){
    QList<QGraphicsItem *> colliding_items = collidingItems();

    for(int i=0;i<colliding_items.size();i++){

        if(typeid (*(colliding_items[i])) == typeid (Player)){

            scene()->removeItem(this);
            SoundEffects::itemCollectedSound(1);
            delete this;

            if(num == 1)
                itemEaten = true;

            // konca funkcijo
            return;
        }

    }

    setPos(x(),y()+10);
    if(pos().y()>600){
        // zbrise item iz scene in ga sprosti iz kopice
        scene()->removeItem(this);
        delete this;

    }
}

bool Item::getItemEaten()
{
    return itemEaten;
}

void Item::setItemEatenToFalse()
{
    itemEaten = false;
}
void Item::setItemEatenToTrue()
{
    itemEaten = true;
}




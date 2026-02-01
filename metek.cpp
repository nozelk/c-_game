#include "metek.h"
#include <QTimer>
#include <QGraphicsScene>
#include <QDebug>
#include <QList>
#include "enemy.h"
#include "igra.h"
#include "item.h"
#include <QObject>
#include <QMediaPlayer>
#include <QThread>
#include "soundeffects.h"

extern Igra *igra;  // najavi da obstaja global pointer igra


Metek::Metek(QGraphicsItem *parent,int a): QObject(), QGraphicsPixmapItem(parent){


    //narisemo metek v obliki pravokotnika
    //setRect(7,-6,23,23);
    stevilo = a;
    //narisemo metek kot pixel picture
    setPixmap(QPixmap(":/images/Bullet_1.png"));   // 23x23
    //na vsakih nekaj50 milisekund  se bo izvrsila funkcija : premikMetka()
    cas = new QTimer;
    connect(cas,SIGNAL(timeout()),this,SLOT(premikMetka()));
    cas->start(50);

}

void Metek::premikMetka(){

    QList<QGraphicsItem *> colliding_items = collidingItems();

    for(int i=0;i<colliding_items.size();i++){

       if(typeid (*(colliding_items[i])) == typeid (Item)){

           // odstranimo metek in item iz scene in ju sprostimo iz pomnilnika
            scene()->removeItem(colliding_items[i]);
            scene()->removeItem(this);

            delete colliding_items[i];
            delete this;

            Item::setItemEatenToTrue();
            SoundEffects::itemCollectedSound(1);

            return;

        }

    }
    if(stevilo==1){
        setPos(x(),y()-10);
    }else if(stevilo==2)
        setPos(x()+4,y()-10);
    else if(stevilo==3)
        setPos(x()-4,y()-10);

    if(pos().y()+23<0 || pos().x()+23 < 0 || pos().x()-23 > 800){

        // zbrise metek iz scene in ga sprosti iz kopice
        scene()->removeItem(this);
        delete this;
        qDebug() << "metek gone";

    }

}



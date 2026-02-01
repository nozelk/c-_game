#include "enemy.h"
#include <QTimer>
#include <QGraphicsScene>
#include <QList>
#include <stdlib.h>
#include <QList>
#include "igra.h"
#include <QDebug>
#include "metek.h"
#include "soundeffects.h"

extern Igra *igra;


Enemy::Enemy(int toughness, int enemyType, QGraphicsItem *parent): QObject(), QGraphicsPixmapItem(parent){

    // random pozicija za nasprotnika

    setPos(rand()%700,0);

    //narisemo metek v obliki pravokotnika
    //setRect(0,0,100,100);

    enemyHealth = toughness;

    //narisemo nasprotnika kot pixel picture
    if(enemyType == 1){
        setPixmap(QPixmap(":/images/Enemy_1.png"));  // 70x90
    }
    else if(enemyType == 2){

    }
    //na vsakih nekaj sekund (timeout()) se bo izvrsila funkcija : premikMetka()
    QTimer *cas = new QTimer;

    connect(cas,SIGNAL(timeout()),this,SLOT(premikSovraznika()));
    cas->start(75); // vsakih 75 milisekund se bo metek premaknil
}

void Enemy::premikSovraznika(){

    QList<QGraphicsItem *> colliding_items = collidingItems();

    for(int i=0;i<colliding_items.size();i++){

        if(typeid (*(colliding_items[i])) == typeid (Player)){

            // zbrišeš playerja in nasprotnika z ekrana
            scene()->removeItem(this);
            // ker sta obadva se vedno shranjena na kopici ju moramo sprostiti
            delete this;
            SoundEffects::enemyDestroyedSound(1);

            // zmanjsa zivljenske tocke
            igra->health->decreaseHealth();
            // preveri ce je na 0 in ce je konca program
            if(igra->health->getHealth() == 0)
                igra->close();

            // konca funkcijo
            return;
        }else if(typeid (*(colliding_items[i])) == typeid (Metek)){

            // zmanjsamo zivljenske tocke nasprotnika
            enemyHealth--;
            // ce nasprotnik nima vec zivljenskih tock ga zbrisemo iz scene ter ga sprostimo iz pomnilnika
            // povecamo se rezultat++

            // zbrisemo metek iz scene in ga sprostimo iz pomnilnika
            scene()->removeItem(colliding_items[i]);
            delete colliding_items[i];


            if(enemyHealth==0){

                igra->rezultat->povecovanjeRezultata();
                SoundEffects::enemyDestroyedSound(1);

                scene()->removeItem(this);
                delete this;
            }

            // konca funkcijo
            return;

        }

    }

    setPos(x(),y()+10);
    if(pos().y()>600){

        // zbrise nasprotnika iz scene in ga sprosti iz kopice
        scene()->removeItem(this);
        delete this;
        qDebug() << "nasprotnik gone";

        // zmanjsa zivljenske tocke
        igra->health->decreaseHealth();
        // preveri ce je na 0 in ce je konca program
        if(igra->health->getHealth() == 0)
            igra->close();
    }

}

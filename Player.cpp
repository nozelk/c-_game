#include "Player.h"
#include <QKeyEvent>
#include "metek.h"
#include <QGraphicsScene>
#include "enemy.h"
#include "item.h"
#include <QTimer>
#include "soundeffects.h"
#include "igra.h"

extern Igra *igra;

Player::Player(QGraphicsItem *parent): QGraphicsPixmapItem (parent){

    //narisemo metek v obliki pravokotnika
    //setRect(0,0,100,100);

    //narisemo playerja kot pixel picture
    setPixmap(QPixmap(":/images/Player_1.png"));  // 100x100

    stevilo = 0;
    in = false;
}

void Player::Focus(){

    setPixmap(QPixmap(":/images/Player_1.png"));

}

void Player::keyPressEvent(QKeyEvent *event){



    if(event->key() == Qt::Key_Left){

        if(pos().x() > 0)
        setPos(x()-20,y());
        igra->centerOn(this);

    }else if(event->key() == Qt::Key_Right){

        if(pos().x() + 80 < 800)
        setPos(x()+20,y());
        igra->centerOn(this);

    }else if(event->key() == Qt::Key_Up){

        if(pos().y() > 0)
        setPos(x(),y()-20);
        igra->centerOn(this);

    }else if(event->key() == Qt::Key_Down){

        if(pos().y() + 90 < 600)
        setPos(x(),y()+20);
        igra->centerOn(this);

    }else if(event->key() == Qt::Key_Space){

        if(Item::getItemEaten() == true){

            Metek *metek = new Metek(NULL,2);
            metek->setPos(x()+29,y()+1);
            scene()->addItem(metek);

            Metek *metek2 = new Metek(NULL,3);
            metek2->setPos(x()+29,y()+1);
            scene()->addItem(metek2);


        }else {
            Metek *metek = new Metek(NULL,1);
            metek->setPos(x()+29,y()+1);
            scene()->addItem(metek);
    }

    SoundEffects::bulletShot(1);

    }

}

void Player::spawnEnemy(){

    Enemy *enemy = new Enemy(1,1);
    scene()->addItem(enemy);
}

void Player::spawnItem()
{
    Item *item = new Item(1);
    scene()->addItem(item);
}

void Player::check(){
    if(Item::getItemEaten()==true && in == false){
        qDebug() << "hello";
        in = true;
        cas2 = new QTimer();
        connect(cas2,SIGNAL(timeout()),this,SLOT(increaseStevilo()));
        cas2->start(1000);

    }

}

void Player::increaseStevilo(){

    stevilo++;
    if(stevilo>=7){
        Item::setItemEatenToFalse();
        stevilo=0;
        in = false;
        cas2->stop();
    }

}

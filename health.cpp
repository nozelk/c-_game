#include "health.h"
#include "enemy.h"
#include <QFont>

Health::Health(QGraphicsItem *parent): QGraphicsTextItem (parent){

    health = 100;

    setPlainText(QString("Health: ")+ QString::number(health));
    setDefaultTextColor(Qt::yellow);
    setFont(QFont("times",16));  // QFont(times roman, velikost crk)
    setPos(x(),25);

}

void Health::decreaseHealth(){

    health-=10;
    setPlainText(QString("Health: ")+ QString::number(health));

}

int Health::getHealth(){

    return health;
}

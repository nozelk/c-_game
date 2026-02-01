#ifndef IGRA_H
#define IGRA_H

#include <QWidget>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <QGraphicsTextItem>
#include <QObject>
#include "Player.h"
#include "rezultat.h"
#include "health.h"


class Igra: public QGraphicsView{

public:
    Igra(QWidget *parent=0);
    QGraphicsScene *scene;
    Player *player;
    Rezultat *rezultat;
    Health *health;
    QTimer *idk;
    QGraphicsTextItem *titleText;

};

#endif // IGRA_H

#ifndef SCORE_H
#define SCORE_H

#include <QGraphicsTextItem>

class Rezultat: public QGraphicsTextItem{
    int score;
public:
    Rezultat(QGraphicsItem *parent=0);
    void povecovanjeRezultata();
    int getRezultat();
};

#endif // SCORE_H

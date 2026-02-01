#include "rezultat.h"
#include <QFont>

Rezultat::Rezultat(QGraphicsItem *parent): QGraphicsTextItem (parent){

    score = 0;

    setPlainText(QString("Rezultat: ")+ QString::number(score));
    setDefaultTextColor(Qt::green);
    setFont(QFont("times",16));  // QFont(times roman, velikost crk)

}

void Rezultat::povecovanjeRezultata(){

    score++;
    setPlainText(QString("Score: ")+ QString::number(score));

}

int Rezultat::getRezultat(){

    return score;
}

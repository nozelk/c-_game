#ifndef METEK_H
#define METEK_H

#include <QGraphicsPixmapItem>
#include <QGraphicsItem>
#include <QObject>
#include <QList>
#include <QMediaPlayer>

class Metek: public QObject, public QGraphicsPixmapItem{
    Q_OBJECT
public:
    Metek(QGraphicsItem *parent, int a);
    QTimer *cas;
public slots:
    void premikMetka();
private:
    int stevilo;
    int hp;
    int damage;
    QMediaPlayer *GotItem;
};


#endif // METEK_H

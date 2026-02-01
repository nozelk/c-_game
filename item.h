#ifndef SUPERITEMS_H
#define SUPERITEMS_H

#include <QGraphicsPixmapItem>
#include <QGraphicsItem>
#include <QObject>
#include <QMediaPlayer>

class Item: public QObject, public QGraphicsPixmapItem{
    Q_OBJECT
public:
    static bool getItemEaten();
    static void setItemEatenToFalse();
    static void setItemEatenToTrue();
    Item(int number,QGraphicsItem *parent=0);
public slots:
    void premikItem();
private:
    static bool itemEaten;
    int num;

};

#endif // SUPERITEMS_H

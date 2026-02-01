#ifndef ENEMY_H
#define ENEMY_H

#include <QGraphicsPixmapItem>
#include <QGraphicsItem>
#include <QObject>

class Enemy: public QObject, public QGraphicsPixmapItem{
    Q_OBJECT
public:
    Enemy(int toughness, int enemyType, QGraphicsItem *parent=0);
public slots:
    void premikSovraznika();
private:
    int enemyHealth;
};

#endif // ENEMY_H

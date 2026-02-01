#ifndef RECT_H
#define RECT_H

#include <QGraphicsPixmapItem>
#include <QObject>
#include <QGraphicsItem>
#include <QMediaPlayer>

class Player: public QObject, public QGraphicsPixmapItem{
    Q_OBJECT
public:
    Player(QGraphicsItem *parent=0);
    QTimer *cas2;
public slots:
    void keyPressEvent(QKeyEvent *event);
    void spawnEnemy();
    void spawnItem();
    void increaseStevilo();
    void check();
    void Focus();
private:
    QMediaPlayer *bullet_Sound;
    int stevilo;
    bool in;
};


#endif // RECT_H

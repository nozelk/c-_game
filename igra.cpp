#include <QTimer>
#include <QMediaPlayer>
#include <QGraphicsTextItem>
#include <QFont>
#include <QBrush>
#include <QImage>
#include "Player.h"
#include "igra.h"
#include "item.h"
#include <QGraphicsTextItem>
#include <QString>

Igra::Igra(QWidget *parent){

    // ustvarmo sceno oz.  okvir
    scene = new QGraphicsScene();
    scene->setSceneRect(0,0,800,600);

    // nastavimo background scene
    setBackgroundBrush(QBrush(QImage(":/images/Background_1.gif")));

    // ce bi hotli narediti s pomocjo view, najprej ustvarimo objekt: QGraphicsView *view = new QGraphicsView(scene) // ali pa brez konstruktorja == view->setScene(scene);
    // sceno pokazemo na ekran ter se znebimo sliderjev
    setScene(scene);    // == view->setScene(scene)
    setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff); //(znebimo se sliderjov na desni strani) == view->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff)
    setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);   //(znebimo se sliderjov na spodnji strani) == view->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff)
    setFixedSize(800,600);  // == view->setFixedSize(800,600);

    // ustvarimo playerja
    player = new Player();
    // postavimo ga cist spodi na sredino
    player->setPos(350,510);

    // da se focusiramo na igralca
    player->setFlag(QGraphicsItem::ItemIsFocusable);
    player->setFocus();
    centerOn(player);

    // igralca dodamo v sceno
    scene->addItem(player);

    // ustvarimo rezultat in ga dodamo v sceno
    rezultat = new Rezultat();
    scene->addItem(rezultat);

    // ustvarimo health bar in ga dodamo v sceno
    health = new Health();
    scene->addItem(health);

    // spawning nasprotnikov ( vsake 2s spawnamo nasprotnika)
    QTimer *enemyTime = new QTimer();
    QObject::connect(enemyTime,SIGNAL(timeout()),player,SLOT(spawnEnemy()));
    enemyTime->start(2000);

    // spawning itemov ( vsakih 19s spawnamo nasprotnika)
    player->spawnItem();
    QTimer *itemTime = new QTimer();
    QObject::connect(itemTime,SIGNAL(timeout()),player,SLOT(spawnItem()));
    itemTime->start(19000);

    // preverimo ce je player pobral item ( preverja vsakih 5ms )
    idk = new QTimer();
    QObject::connect(idk,SIGNAL(timeout()),player,SLOT(check()));
    idk->start(5);


    // igramo background muzko
    QMediaPlayer *music = new QMediaPlayer();
    music->setMedia(QUrl("qrc:/sounds/BackgroundMusic.mp3"));
    music->play();

    show();// == view->show()

}

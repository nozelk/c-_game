#include "soundeffects.h"
#include <QMediaPlayer>

void SoundEffects::enemyDestroyedSound(int number){

    QMediaPlayer *soundEffect = new QMediaPlayer();

    if(number==1){

            soundEffect->setMedia(QUrl("qrc:/sounds/EnemyDestroyed_1.wav"));
            if(soundEffect->state() == QMediaPlayer::PlayingState){
                soundEffect->setPosition(0);

            }else if(soundEffect->state() == QMediaPlayer::StoppedState){
                soundEffect->play();
            }
    }

}

void SoundEffects::itemCollectedSound(int number){

    QMediaPlayer *soundEffect = new QMediaPlayer();

    if(number==1){

            soundEffect->setMedia(QUrl("qrc:/sounds/ItemCollected_1.mp3"));
            if(soundEffect->state() == QMediaPlayer::PlayingState){
                soundEffect->setPosition(0);

            }else if(soundEffect->state() == QMediaPlayer::StoppedState){
                soundEffect->play();
            }
    }

}

void SoundEffects::bulletShot(int number){

    QMediaPlayer *soundEffect = new QMediaPlayer();

    if(number==1){

            soundEffect->setMedia(QUrl("qrc:/sounds/SilencedShot.wav"));
            if(soundEffect->state() == QMediaPlayer::PlayingState){
                soundEffect->setPosition(0);

            }else if(soundEffect->state() == QMediaPlayer::StoppedState){
                soundEffect->play();
            }
    }

}

SoundEffects::SoundEffects()
{

}

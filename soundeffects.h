#ifndef SOUNDEFFECTS_H
#define SOUNDEFFECTS_H

#include <QMediaPlayer>

class SoundEffects
{
public:
    static void enemyDestroyedSound(int number);
    static void itemCollectedSound(int number);
    static void bulletShot(int number);
    SoundEffects();
};

#endif // SOUNDEFFECTS_H

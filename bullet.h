#ifndef BULLET_H
#define BULLET_H

#include "VisualObject.h"
#include "player.h"

class bullet : public VisualObject
{
public:
    bullet();

    void update();
    void shootBullet();
};

#endif // BULLET_H

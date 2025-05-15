#ifndef NPC_H
#define NPC_H

#include "player.h"

class NPC : public Player
{
public:
    NPC();

    void update();

    void setLeftLimit(float limit);
    void setRightLimit(float limit);

private:

    float Speed = 0.01f;
    int   direction = 1;
    float leftLimit = 0.f;
    float rightLimit = 6.f;
};

#endif // NPC_H

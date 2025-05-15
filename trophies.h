#ifndef TROPHIES_H
#define TROPHIES_H

#include "Player.h"


class Trophies : public Player
{
public:
    Trophies();
    Trophies(const std::string &filename);

    bool bIsHit = false;
};

#endif // TROPHIES_H

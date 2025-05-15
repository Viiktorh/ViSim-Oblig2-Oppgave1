#ifndef TROPHIES_H
#define TROPHIES_H

#include "Player.h"


class Trophies : public Player
{
public:
    Trophies();
    Trophies(const std::string &filename);
};

#endif // TROPHIES_H

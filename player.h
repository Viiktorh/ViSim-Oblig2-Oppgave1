#ifndef PLAYER_H
#define PLAYER_H

#include "objmesh.h"




class Player : public VisualObject
{
public:
    Player();
    Player(const std::string &filename);

    void loadMesh(const std::string& filename);
    void moveForward(float delta);
    void moveRight(float delta);
    void update();
    QVector3D mPosition{ 0.f, 0.f, 0.f };
    bool bHasWon = false;



private:

    QVector3D mForward{ 0.f, 0.f, -1.f};
    QVector3D mRight {1.f, 0.f, 0.f,};



    float mSpeed{ 0.f }; //Player will move by this speed
};

#endif // PLAYER_H

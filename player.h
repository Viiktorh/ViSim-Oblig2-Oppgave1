#ifndef PLAYER_H
#define PLAYER_H

#include "objmesh.h"




class Player : public VisualObject
{
public:
    Player();
    Player(const std::string &filename);

    void loadMesh(const std::string& filename);
    void rotate(float t, float x, float y, float z);
    void moveForward(float delta);
    void moveRight(float delta);
    void update();
    void setPosition(const QVector3D& position);
    QVector3D mPosition{ 0.f, 0.f, 0.f };
    bool bHasLost = false;

private:

    QVector3D mForward{ 0.f, 0.f, -1.f};
    QVector3D mRight {1.f, 0.f, 0.f,};


    float mSpeed{ 0.f }; //Player will move by this speed
};

#endif // PLAYER_H

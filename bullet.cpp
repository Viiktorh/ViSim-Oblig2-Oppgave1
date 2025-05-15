#include "bullet.h"

bullet::bullet() : VisualObject()
{
    mVertices.push_back(Vertex{-0.5f,   0.0f,  0.0f,   1.0f, 0.0f, 1.0f,   1.0f, 1.0f});
    mVertices.push_back(Vertex{-0.5f,   0.5f,  0.0f,   0.0f, 1.0f, 1.0f,   1.0f, 1.0f});
    mVertices.push_back(Vertex{ 0.0f,   0.0f,  0.0f,   0.0f, 0.0f, 1.0f,   1.0f, 1.0f});

    mMatrix.scale(.3);
}

void bullet::update()
{
    if(enabled && enableDraw == true)
    {
        mMatrix.translate(0,.2,0);
    }
}



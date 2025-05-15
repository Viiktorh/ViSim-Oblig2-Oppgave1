#include "npc.h"

NPC::NPC()
{
    //bottom vertices
    Vertex vb1{-0.5f,   -0.5f,  -0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vb2{0.5f,   -0.5f,  -0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vb3{-0.5f,   0.5f,  -0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vb4{0.5f,   0.5f,  -0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};

    //top vertices
    Vertex vt1{-0.5f,  -0.5f,  0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vt2{0.5f,   -0.5f,  0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vt3{-0.5f,   0.5f,  0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};
    Vertex vt4{0.5f,   0.5f,  0.5f,   0.75f, 0.75f, 0.75f, 0.0f, 0.0f};


    mVertices.push_back(vb1);
    mVertices.push_back(vb2);
    mVertices.push_back(vt1);
    mVertices.push_back(vb2);
    mVertices.push_back(vt2);
    mVertices.push_back(vt1); //Front Side

    mVertices.push_back(vb1);
    mVertices.push_back(vb2);
    mVertices.push_back(vb3);
    mVertices.push_back(vb2);
    mVertices.push_back(vb4);
    mVertices.push_back(vb3); // Bottom Side

    mVertices.push_back(vb2);
    mVertices.push_back(vb4);
    mVertices.push_back(vt2);
    mVertices.push_back(vb4);
    mVertices.push_back(vt4);
    mVertices.push_back(vt2); // Left Side

    mVertices.push_back(vb3);
    mVertices.push_back(vb1);
    mVertices.push_back(vt1);
    mVertices.push_back(vb3);
    mVertices.push_back(vt1);
    mVertices.push_back(vt3); // Right Side

    mVertices.push_back(vb4);
    mVertices.push_back(vb3);
    mVertices.push_back(vt3);
    mVertices.push_back(vb4);
    mVertices.push_back(vt3);
    mVertices.push_back(vt4); // Back Side

    mVertices.push_back(vt1);
    mVertices.push_back(vt2);
    mVertices.push_back(vt3);
    mVertices.push_back(vt2);
    mVertices.push_back(vt4);
    mVertices.push_back(vt3); // Top Side
}


void NPC::update()
{
    move(Speed*direction, 0.f, 0.f);

    // Reverse direction if reaching boundary
    if (mMatrix.column(3).x() >= rightLimit)
    {
        direction = -1;  // Move left
    }
    else if (mMatrix.column(3).x() <= leftLimit)
    {
        direction = 1;   // Move right
    }
}

void NPC::setLeftLimit(float limit)
{
    leftLimit = limit;
}
void NPC::setRightLimit(float limit)
{
    rightLimit = limit;
}

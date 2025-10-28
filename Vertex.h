#include <QVector3D>
#include <QVector2D>

#ifndef VERTEX_H
#define VERTEX_H

#include <iostream>

#define GLM_ENABLE_EXPERIMENTAL
#include <glm/gtx/hash.hpp>

struct  Vertex {
    float x;    //Position
    float y;
    float z;
	float r;	//Color
    float g;
    float b;
	float u;	//Texture coordinates (UV)
    float v;

    glm::vec3 pos;
    glm::vec3 color;
    glm::vec3 normal;
    glm::vec2 texCoord;
    glm::float32_t glyph;

    Vertex(float x, float y, float z, glm::vec3 inColor = glm::vec3(1.0f)) {
        pos = glm::vec3(x, y, z);
        color = inColor;
        normal = glm::vec3(1.0f, 1.0f, 1.0f);
        glyph = -1.0f;
    }

    Vertex()
    {
        color = glm::vec3(1.0f, 1.0f, 1.0f);
        normal = glm::vec3(1.0f, 1.0f, 1.0f);
        glyph = -1.0f;
    }

    Vertex(glm::vec3 pos_, glm::vec3 inColor = glm::vec3(1.0f))
    {
        pos = pos_;
        color = inColor;
        color = pos;
        color /= color.length();
        normal = glm::vec3(1.0f, 1.0f, 1.0f);
        glyph = -1.0f;
    }

    Vertex(QVector3D pos, QVector3D normal, QVector2D uv);
    Vertex(float x, float y, float z, float r, float g, float b, float u, float v)
        : x(x), y(y), z(z), r(r), g(g), b(b), u(u), v(v) {}

    //! Overloaded ostream operator which writes all vertex data on an open textfile stream
    friend std::ostream& operator<< (std::ostream&, const Vertex&);

    //! Overloaded ostream operator which reads all vertex data from an open textfile stream
    friend std::istream& operator>> (std::istream&, Vertex&);
};

#endif // VERTEX_H

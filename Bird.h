#ifndef BIRD_H
#define BIRD_H

#include <string>
#include <raylib.h>
#include "Sprite.h"

class Bird : Sprite {
public:
    Bird(std::string cheminTextureP, float xP, float yP, bool centerP);
    void update(float dt);
    void load() override;
    void draw() override;
    void unload() override;


    float vx { 0.0f };
    float vy { 0.0f };
    float xDepart { 0.0f };
    float yDepart { 0.0f };
};


#endif

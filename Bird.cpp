#include "Bird.h"

#include "Constantes.h"


Bird::Bird(std::string cheminTextureP, float xP, float yP, bool centreP)
    : Sprite { cheminTextureP, xP, yP, 0, centreP }, xDepart { xP }, yDepart { yP } {

}

void Bird::load() {
    Sprite::load();
}

void Bird::update(float dt) {
    vy += Constantes::GRAVITE * dt;
    y += vy * dt;
    if (IsKeyPressed(KEY_SPACE)) {
        vy = 0;
        y -= 30;
    }
}

void Bird::draw() {
    Sprite::draw();
}

void Bird::unload() {
    Sprite::unload();
}

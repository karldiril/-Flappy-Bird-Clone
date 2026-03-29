#include <raylib.h>
#include "Constantes.h"
#include "Bird.h"
#include "Tuyau.h"
#include <iostream>


void load();
void update();
void draw();
void unload();


Bird flappy {"assets/images/Bird.png", static_cast<float>(Constantes::ECRAN_LARGEUR) / 2, static_cast<float>(Constantes::ECRAN_HAUTEUR) / 2, true};
Tuyau tuyau {"assets/images/tuyau.png", static_cast<float>(Constantes::ECRAN_LARGEUR / 2), 0};


int main() {
    load();
    while (!WindowShouldClose()) {
        update();
        draw();
    }
    unload();
}


void load() {
    InitWindow(Constantes::ECRAN_LARGEUR, Constantes::ECRAN_HAUTEUR, "Flappy Bird");
    flappy.load();
    tuyau.load();
}


void update() {
    float dt = GetFrameTime();
    flappy.update(dt);
}

void draw() {
    BeginDrawing();
    ClearBackground(SKYBLUE);

    flappy.draw();
    tuyau.draw();

    EndDrawing();
}


void unload() {
    flappy.unload();
    tuyau.unload();
    CloseWindow();
}
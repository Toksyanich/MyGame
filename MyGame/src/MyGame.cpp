#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>
//#include <glad/glad.h>
#include <iostream>
#include "engine/application.h"
using namespace std;

void event_botton_main() {
    cout << "botton click!";
}

int main()
{
    setlocale(LC_ALL, "Rus");

    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();

    SDL_Window* window = SDL_CreateWindow("Game",800,600,0);
    cout << window;
    if (!window) {
        SDL_Log("Ошибка создания окна: %s", SDL_GetError());
        SDL_Quit();
        return 1;
    }
    SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL);

    TTF_Font *font = TTF_OpenFont("../assets/ARIAL.ttf", 24);
    if (!font) {
        SDL_Log("Ошибка загрузки шрифта: %s", SDL_GetError());
        return 1;
    }
    //SDL_Log("Base path: %s", SDL_GetBasePath());
    SDL_Color color = { 255, 255, 255, 255 };

    SDL_Surface *surface = TTF_RenderText_Solid(font, "Welcome to the game!", 0, color);
    SDL_Texture *texture = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_DestroySurface(surface);
    //SDL_RenderClear(renderer);
    SDL_FRect dst = { 200, 200, 300, 100 };
    SDL_RenderTexture(renderer, texture, NULL, &dst);
    SDL_RenderPresent(renderer);
    bool running = true;
    SDL_Event event;
    while (running) {


        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                case SDL_EVENT_MOUSE_BUTTON_DOWN: 
                    float mx = event.button.x;
                    float my = event.button.y;
                    if ((mx >= dst.x && mx <= dst.x + dst.w) && (my >= dst.x && my <= dst.y + dst.h)) {
                        event_botton_main();
                    }
            }
        }

    }

    SDL_DestroyTexture(texture);
    TTF_CloseFont(font);

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    TTF_Quit();
    SDL_Quit();
    return 0;
}
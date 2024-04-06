/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestions de la librairie SDL
*/

#include "../../Graphic_lib/Sdl2/Sdl.hpp"
#include <iostream>
using namespace Arcade;

std::map<Color, SDL_Color> color{
    {Color::Noir, {0, 0, 0, 0}},
    {Color::Blanc, {255, 255, 255, 0}},
    {Color::Rouge, {255, 0, 0, 0}},
    {Color::Jaune, {255, 255, 0, 0}},
    {Color::Vert, {0, 255, 0, 0}},
    {Color::Bleu, {0, 0, 255, 0}},
    {Color::Magenta, {255, 0, 255, 0}},
    {Color::Cyan, {0, 255, 255, 0}},
};

extern "C" Sdl *Arcade::entry_point()
{
    return new Sdl;
}

Sdl::Sdl()
{
    window = nullptr;
    renderer = nullptr;
    font = nullptr;
    SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS);
    window = SDL_CreateWindow("MyArcade", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                              1000, 800, SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE);
    if (window == NULL)
        throw Errors("Impossible de créer une fenêtre");
    renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
    if (renderer == NULL)
        throw Errors("Impossible de créer une renderer");
    TTF_Init();
    font = TTF_OpenFont("./assets/font/ARCADE_N.TTF", 15);
    if (font == NULL)
        throw Errors("Impossible d'initialiser la font");
}

Sdl::~Sdl()
{
    mapTexture.clear();
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    TTF_CloseFont(font);
    TTF_Quit();
    SDL_Quit();
}

Input Sdl::getKey()
{
    SDL_Event event;
    Input input = NONE;

    while (SDL_PollEvent(&event) != 0)
    {
        if (event.type == SDL_QUIT)
            exit(0);
        else if (event.type == SDL_KEYDOWN)
        {
            if (event.key.keysym.sym == SDLK_UP)
                return UP;
            else if (event.key.keysym.sym == SDLK_DOWN)
                return DOWN;
            else if (event.key.keysym.sym == SDLK_LEFT)
                return LEFT;
            else if (event.key.keysym.sym == SDLK_RIGHT)
                return RIGHT;
            else if (event.key.keysym.sym == SDLK_ESCAPE)
                return ESCAPE;
            else if (event.key.keysym.sym == SDLK_SPACE)
                return SPACE;
            else if (event.key.keysym.sym == SDLK_RETURN)
                return ENTER;
            else if (event.key.keysym.sym == SDLK_a)
                return PREV_GRAPH;
            else if (event.key.keysym.sym == SDLK_z)
                return NEXT_GRAPH;
            else if (event.key.keysym.sym == SDLK_q)
                return PREV_GAME;
            else if (event.key.keysym.sym == SDLK_d)
                return NEXT_GAME;
            else if (event.key.keysym.sym == SDLK_m)
                return MENU;
            else if (event.key.keysym.sym == SDLK_r)
                return RESTART;
            else if (event.key.keysym.sym == SDLK_f)
                return EXIT;
        }
    }
    return input;
}

void Sdl::clear()
{
    SDL_RenderClear(renderer);
}

void Sdl::print(IObjet *objet)
{
    if (dynamic_cast<Text *>(objet) != nullptr)
        printText(dynamic_cast<Text *>(objet));
    else if (dynamic_cast<Sprite *>(objet) != nullptr)
        printSprite(dynamic_cast<Sprite *>(objet));
}

void Sdl::printSprite(Sprite *sprite)
{
    if (mapTexture.find(sprite->getPath()) == mapTexture.end())
    {
        std::unique_ptr<texture> text = std::make_unique<texture>();
        text->texure = IMG_LoadTexture(renderer, sprite->getPath().c_str()),
        SDL_QueryTexture(text->texure, NULL, NULL, &text->rect.w, &text->rect.h);
        text->point.x = text->rect.w / 2;
        text->point.y = text->rect.h / 2;
        mapTexture[sprite->getPath()] = std::move(text);
    }
    mapTexture[sprite->getPath()]->rect.x = sprite->getPosition().first;
    mapTexture[sprite->getPath()]->rect.y = sprite->getPosition().second;
    SDL_RenderCopyEx(renderer, mapTexture[sprite->getPath()]->texure, nullptr, &mapTexture[sprite->getPath()]->rect, sprite->getAngle(), &mapTexture[sprite->getPath()]->point, static_cast<SDL_RendererFlip>(SDL_FLIP_NONE));
}

// Fonction a revoir; n'affiche pas les textes
void Sdl::printText(Text *tet)
{
    std::unique_ptr<texture> text = std::make_unique<texture>();
    SDL_Surface *surface = TTF_RenderText_Solid(font, tet->getText().c_str(), color[tet->getColor()]);
    text->texure = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_QueryTexture(text->texure, NULL, NULL, &text->rect.w, &text->rect.h);
    text->rect.x = tet->getPosition().first;
    text->rect.y = tet->getPosition().second;
    SDL_RenderCopy(renderer, text->texure, nullptr, &text->rect);
    SDL_FreeSurface(surface);
}

void Sdl::displaying()
{
    SDL_RenderPresent(renderer);
}

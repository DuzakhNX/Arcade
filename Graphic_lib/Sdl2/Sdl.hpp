/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie SDL
*/

#ifndef SDL_HPP_
#define SDL_HPP_
#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL_image.h>
#include <map>
#include <SDL2/SDL.h>
#include "../include/IDisplay.hpp"
#include <memory>

namespace Arcade
{
    class texture
    {
        private:
        public:
            SDL_Rect rect;
            SDL_Point point;
            SDL_Texture *texure;
            texture() {};
            ~texture() {};
    };
    class Sdl : public IDisplay
    {
    public:
        Sdl();
        ~Sdl();
        Input getKey();
        void clear();
        void print(std::shared_ptr<IObjet>);
        void printText(Text *);
        void printSprite(Sprite *);
        void displaying();

    private:
        SDL_Window *window;
        SDL_Renderer *renderer;
        TTF_Font *font;
        std::map<std::string, texture *> mapTexture;
    };
    extern "C" Sdl *entry_point();
}

#endif /* !SDL_HPP_ */

/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie SDL
*/

#ifndef SDL_HPP_
#define SDL_HPP_
#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL_mixer.h>
#include <SDL2/SDL_image.h>
#include <map>
#include <SDL2/SDL.h>
#include "../include/IDisplay.hpp"

namespace Arcade {
    class Sdl {
        public:
            Sdl();
            ~Sdl();
            Input getKey();
            void clear();
            void print(IObjet *);
            void printText(Text *);
            void printSprite(Sprite *);
        private:
            SDL_Window *window;
            SDL_Renderer *renderer;
            TTF_Font *font;
            struct texture {
                SDL_Rect rect;
                SDL_Point point;
                SDL_Texture *texure;
            };
            std::map<std::string, texture*> mapTexture;
    };
    extern "C" Sdl *entry_point();
}

#endif /* !SDL_HPP_ */

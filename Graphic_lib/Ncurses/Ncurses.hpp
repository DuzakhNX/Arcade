/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#ifndef NCURSES_HPP_
#define NCURSES_HPP_ #include<SDL2 / SDL_ttf.h>
#include <map>
#include <iostream>
#include <ncurses.h>
#include "../include/IDisplay.hpp"

namespace Arcade
{
    class Ncurses : public IDisplay
    {
    public:
        Ncurses();
        ~Ncurses();
        Input getKey();
        void clear();
        void print(IObjet *);
        void printText(Text *);
        void printSprite(Sprite *);
    private:
    };
    extern "C" Ncurses *entry_point();
}

#endif /* !NCURSES_HPP_ */

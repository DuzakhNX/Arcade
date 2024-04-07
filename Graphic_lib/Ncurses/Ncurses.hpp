/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#ifndef NCURSES_HPP_
#define NCURSES_HPP_ 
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
        void print(std::shared_ptr<IObjet>);
        void printText(Text *);
        void printSprite(Sprite *);
        void displaying();
    private:
        WINDOW *window;// = newwin(height, width, start_y, start_x);
    };
    extern "C" Ncurses *entry_point();
}

#endif /* !NCURSES_HPP_ */

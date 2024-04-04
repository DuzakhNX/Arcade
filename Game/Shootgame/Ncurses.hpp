/*
** EPITECH PROJECT, 2024
** Ncurses.hpp
** File description:
** header file for ncurse management
*/

#ifndef NCURSES_HPP_
#define NCURSES_HPP_

#include "Shootgame.hpp"
#include <ncurses.h>

class Ncurses {
    public:
        Ncurses();
        ~Ncurses();
        void ncurse_display(const Shootgame &shootgame);

    private:
};

#endif /* !NCURSES_HPP_ */

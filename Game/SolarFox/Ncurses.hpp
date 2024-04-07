/*
** EPITECH PROJECT, 2024
** Ncurses.hpp
** File description:
** header file for ncurse management
*/

#ifndef NCURSES_HPP_
#define NCURSES_HPP_

#include "Solarfox.hpp"
#include <ncurses.h>

class Ncurses {
    public:
        Ncurses();
        ~Ncurses();
        void ncurse_display(const Solarfox &shootgame);

    private:
};

#endif /* !NCURSES_HPP_ */
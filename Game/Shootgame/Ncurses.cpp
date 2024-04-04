/*
** EPITECH PROJECT, 2024
** Ncurses.cpp
** File description:
** Function file of ncurses
*/

#include "Ncurses.hpp"

Ncurses::Ncurses()
{
    initscr();
    raw();
    keypad(stdscr, TRUE);
    noecho();
    curs_set(0);
    timeout(0);
}

Ncurses::~Ncurses()
{
    endwin();
}

void Ncurses::ncurse_display(const Shootgame &shootgame)
{
    clear();
    for (auto &target : shootgame.gettargets()) {
        mvprintw(target.second, target.first, "O");
    }
    mvprintw(shootgame.getposition_y(), shootgame.getposition_x(), "X");
    for (auto &bullet : shootgame.getbullets()) {
        mvprintw(bullet.second, bullet.first, "S");
    }
    refresh();
}

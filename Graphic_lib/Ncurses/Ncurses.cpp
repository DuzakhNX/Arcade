/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#include "../../Graphic_lib/Ncurses/Ncurses.hpp"
using namespace Arcade;

Ncurses::Ncurses()
{
    initscr();
    noecho();
    keypad(stdscr, TRUE);
    nodelay(stdscr, true);
    curs_set(FALSE);
    start_color();
    init_pair(0, COLOR_BLACK, 0);
    init_pair(1, COLOR_WHITE, 0);
}

Ncurses::~Ncurses()
{
    endwin();
}

Input Ncurses::getKey()
{
    Input input = NONE;

    int c = getch();
    while (c != ERR) {
        if (c == KEY_UP)
            return UP;
        else if (c == KEY_DOWN)
            return DOWN;
        else if (c == KEY_LEFT)
            return LEFT;
        else if (c == KEY_RIGHT)
            return RIGHT;
        else if (c == 27)
            return ESCAPE;
        else if (c == 32)
            return SPACE;
        else if (c == 10)
            return ENTER;
        c = getch();
    }
    return input;
}

void Ncurses::clear()
{
    wclear(stdscr);
}


/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#include "../../Graphic_lib/Ncurses/Ncurses.hpp"
#include <cmath>
using namespace Arcade;

extern "C" Ncurses *Arcade::entry_point()
{
    return new Arcade::Ncurses;
}

Ncurses::Ncurses()
{
    initscr();
    noecho();
    keypad(stdscr, TRUE);
    nodelay(stdscr, true);
    curs_set(FALSE);
    start_color();
    init_pair(1, COLOR_WHITE, COLOR_BLACK);
    init_pair(2, COLOR_GREEN, COLOR_BLACK);
}

Ncurses::~Ncurses()
{
    endwin();
}

void Ncurses::clear()
{
    wclear(stdscr);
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

void Ncurses::print(IObjet *objet)
{
    if (dynamic_cast<Text *>(objet) != nullptr)
        printText(dynamic_cast<Text *>(objet));
    else if (dynamic_cast<Sprite *>(objet) != nullptr)
        printSprite(dynamic_cast<Sprite *>(objet));
}

void Ncurses::printSprite(Sprite *sprite)
{
    char sym[2] = {static_cast<char>(sprite->symbole), '\0'};
    int y, x;

    getmaxyx(stdscr, y, x);
    int text_x = round(sprite->getPosition().first * x) / 1000;
    int text_y = round(sprite->getPosition().second * y) / 600;
    if (has_colors() == true) {
        attron(COLOR_PAIR(2));
        mvprintw(text_y, text_x, sym);
        attroff(COLOR_PAIR(2));
    } else {
        mvprintw(text_y, text_x, sym);
    }
}

void Ncurses::printText(Text *tet)
{
    int y, x;

    getmaxyx(stdscr, y, x);
    int text_x = round(tet->getPosition().first * x) / 1000;
    int text_y = round(tet->getPosition().second * y) / 600;
    if (has_colors() == true) {
        attron(COLOR_PAIR(2));
        mvprintw(text_y, text_x, tet->getText().c_str());
        attroff(COLOR_PAIR(2));
    } else {
        mvprintw(text_y, text_x, tet->getText().c_str());
    }
}

void Ncurses::displaying()
{
    wrefresh(stdscr);
}
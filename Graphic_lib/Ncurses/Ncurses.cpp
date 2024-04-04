/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#include "../../Graphic_lib/Ncurses/Ncurses.hpp"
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
    init_pair(0, COLOR_BLACK, 0);
    init_pair(1, COLOR_WHITE, 0);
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

    if (has_colors()) {
        attron(COLOR_PAIR(1));
        mvprintw(sprite->getPosition().second, sprite->getPosition().first, sym);
        attroff(COLOR_PAIR(1));
    } else {
        mvprintw(sprite->getPosition().second, sprite->getPosition().first, sym);
    }
}

void Ncurses::printText(Text *tet)
{
    if (has_colors()) {
        attron(COLOR_PAIR(1));
        mvprintw(tet->getPosition().second, tet->getPosition().first, tet->getText().c_str());
        attroff(COLOR_PAIR(1));
    } else {
        mvprintw(tet->getPosition().second, tet->getPosition().first, tet->getText().c_str());
    }
}

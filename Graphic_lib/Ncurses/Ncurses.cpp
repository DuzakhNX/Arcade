/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie Ncurses
*/

#include "../../Graphic_lib/Ncurses/Ncurses.hpp"
#include <cmath>
using namespace Arcade;

Ncurses::Ncurses()
{
    initscr();
    noecho();
    keypad(stdscr, 1);
    nodelay(stdscr, true);
    curs_set(0);
    start_color();
    init_pair(0, COLOR_BLACK, COLOR_BLACK);
    init_pair(1, COLOR_WHITE, COLOR_BLACK);
    init_pair(2, COLOR_RED, COLOR_BLACK);
    init_pair(3, COLOR_YELLOW, COLOR_BLACK);
    init_pair(4, COLOR_GREEN, COLOR_BLACK);
    init_pair(5, COLOR_BLUE, COLOR_BLACK);
    init_pair(6, COLOR_MAGENTA, COLOR_BLACK);
    init_pair(7, COLOR_CYAN, COLOR_BLACK);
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
        else if (c == 'a')
            return PREV_GRAPH;
        else if (c == 'z')
            return NEXT_GRAPH;
        else if (c == 'q')
            return PREV_GAME;
        else if (c == 'd')
            return NEXT_GAME;
        else if (c == 'm')
            return MENU;
        else if (c == 'r')
            return RESTART;
        else if (c == 'f')
            return EXIT;
        c = getch();
    }
    return input;
}

void Ncurses::print(std::shared_ptr<IObjet> objet)
{
    if (dynamic_cast<Text *>(objet.get()) != nullptr)
        printText(dynamic_cast<Text *>(objet.get()));
    else if (dynamic_cast<Sprite *>(objet.get()) != nullptr)
        printSprite(dynamic_cast<Sprite *>(objet.get()));
}

void Ncurses::printSprite(Sprite *sprite)
{
    char sym[2] = {static_cast<char>(sprite->symbole), '\0'};
    int y, x;

    getmaxyx(stdscr, y, x);
    int text_x = round((sprite->getPosition().first * x) / 1000);
    int text_y = round((sprite->getPosition().second * y) / 800);
    if (has_colors() == true) {
        attron(COLOR_PAIR(sprite->getColor()));
        mvprintw(text_y, text_x, sym);
        attroff(COLOR_PAIR(sprite->getColor()));
    } else {
        mvprintw(text_y, text_x, sym);
    }
}

void Ncurses::printText(Text *tet)
{
    int y, x;

    getmaxyx(stdscr, y, x);
    int text_x = round(tet->getPosition().first * x) / 1000;
    int text_y = round(tet->getPosition().second * y) / 800;
    if (has_colors() == true) {
        attron(COLOR_PAIR(tet->getColor()));
        mvprintw(text_y, text_x, tet->getText().c_str());
        attroff(COLOR_PAIR(tet->getColor()));
    } else {
        mvprintw(text_y, text_x, tet->getText().c_str());
    }
}

void Ncurses::displaying()
{
    wrefresh(stdscr);
}

extern "C" Ncurses *Arcade::entry_point()
{
    return new Ncurses;
}
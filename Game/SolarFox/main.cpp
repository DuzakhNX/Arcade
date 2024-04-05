/*
** EPITECH PROJECT, 2024
** Main.cpp
** File description:
** Main file
*/

#include "Shootgame.hpp"
#include "Ncurses.hpp"
#include <unistd.h>

int main() 
{
    int width;
    int height;
    Ncurses Play;
    getmaxyx(stdscr, width, height);
    Shootgame shootgame(width, height);
    int ch;
    while (true) {
        shootgame.update();
        Play.ncurse_display(shootgame);
        ch = getch();
        if (ch == 'q') break;
        if (ch == KEY_LEFT)
            shootgame.move_player('l');
        if (ch == KEY_RIGHT)
            shootgame.move_player('r');
        if (ch == ' ')
            shootgame.make_shoot();
        usleep(100000);
    }
}
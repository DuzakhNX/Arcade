/*
** EPITECH PROJECT, 2024
** Shootgame.cpp
** File description:
** Shootgame functions file
*/

#include "Shootgame.hpp"
#include <ncurses.h>

Shootgame::Shootgame(int w, int h)
{
    width = w;
    height = h;
    position_x = (h / 2);
    position_y = (w - 3);
    Shootgame::create_targets();
}

Shootgame::~Shootgame()
{
}

void Shootgame::create_targets()
{
    srand(time(NULL));
    for (int i = targets.size(); i < 10; i++)
        targets.push_back(std::make_pair(rand() % (height - 1), 0));
}

void Shootgame::update()
{
    auto it = targets.begin();
    auto itb = bullets.begin();
    const int nb_targets = 10;

    if (targets.size() < nb_targets)
        create_targets();

    for (auto &target : targets) {
        target.second++;
        if (target.first == position_x && target.second == position_y)
            end_game();
    }

    for (auto &bullet : bullets) {
        bullet.second--;
       for (auto &target : targets) {
            if (bullet.first == target.first && bullet.second == target.second) {
                for (auto it = targets.begin(); it != targets.end(); ) {
                    if (*it == target) {
                        it = targets.erase(it);
                        break;
                    } else {
                        it++;
                    }
                }
                for (auto itb = bullets.begin(); itb != bullets.end(); itb++) {
                    if (*itb == bullet) {
                    bullets.erase(itb);
                    break;
                    }
                }
                break;
            }
        }
    }

    for (auto it = targets.begin(); it != targets.end(); ) {
        if (it->second >= width) {
            it = targets.erase(it);
        } else {
            it++;
        }
    }
    for (auto it = bullets.begin(); it != bullets.end(); ) {
        if (it->second < 0) {
            it = bullets.erase(it);
        } else {
            it++;
        }
    }
}

void Shootgame::move_player(int direction)
{
    if (direction == 'l') {
        if (position_x > 0) position_x--;
    } else if (direction == 'r') {
        if (position_x < height - 1) position_x++;
    }
}

void Shootgame::make_shoot()
{
    bullets.push_back(std::make_pair(position_x, position_y));
}

void Shootgame::end_game()
{
    std::cout << "GAME OVER!" << std::endl;
    endwin();
    exit(0);
}

int Shootgame::getposition_x() const
{
    return position_x;
}

int Shootgame::getposition_y() const
{
    return position_y;
}

const std::vector<std::pair<int, int>> &Shootgame::gettargets() const
{
    return targets;
}

const std::vector<std::pair<int, int>> &Shootgame::getbullets() const
{
    return bullets;
}
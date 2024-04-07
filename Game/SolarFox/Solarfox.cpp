/*
** EPITECH PROJECT, 2024
** Solarfox.cpp
** File description:
** Solarfox functions file
*/

#include "Solarfox.hpp"
#include <ncurses.h>

Solarfox::Solarfox(int w, int h)
{
    width = w;
    height = h;
    position_x = (h / 2);
    position_y = (w - 3);
    Solarfox::create_targets();
}

Solarfox::~Solarfox()
{
}

void Solarfox::create_targets()
{
    srand(time(NULL));
    for (int i = targets.size(); i < 10; i++)
        targets.push_back(std::make_pair(rand() % (height - 1), 0));
}

void Solarfox::update()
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

void Solarfox::move_player(int direction)
{
    if (direction == 'l') {
        if (position_x > 0) position_x--;
    } else if (direction == 'r') {
        if (position_x < height - 1) position_x++;
    }
}

void Solarfox::make_shoot()
{
    bullets.push_back(std::make_pair(position_x, position_y));
}

void Solarfox::end_game()
{
    std::cout << "GAME OVER!" << std::endl;
    endwin();
    exit(0);
}

int Solarfox::getposition_x() const
{
    return position_x;
}

int Solarfox::getposition_y() const
{
    return position_y;
}

const std::vector<std::pair<int, int>> &Solarfox::gettargets() const
{
    return targets;
}

const std::vector<std::pair<int, int>> &Solarfox::getbullets() const
{
    return bullets;
}
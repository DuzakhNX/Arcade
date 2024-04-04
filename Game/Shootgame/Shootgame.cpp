/*
** EPITECH PROJECT, 2024
** Shootgame.cpp
** File description:
** Shootgame functions file
*/

#include "Shootgame.hpp"

Shootgame::Shootgame(int w, int h)
{
    width = w;
    height = h;
    position_x = w / 2;
    position_y = h - 3;
    Shootgame::create_targets();
}

Shootgame::~Shootgame()
{
}

void Shootgame::create_targets()
{
    srand(time(NULL));
    for (int i = 0; i < 5; i++)
        targets.push_back(std::make_pair(rand() % (width - 1), rand() % (position_y - 5)));
}

void Shootgame::update()
{
    auto it = targets.begin();
    auto itb = bullets.begin();
    const int nb_targets = 5;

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
                target.first = '-';
                target.second = '-';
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

    while (it != targets.end()) {
        if (it->second >= height)
            it = targets.erase(it);
        else
            it++;
    }
    while (itb != bullets.end()) {
        if (itb->second >= height)
            itb = bullets.erase(itb);
        else
            itb++;
    }
}

void Shootgame::move_player(int direction)
{
    if (direction == 'l') {
        if (position_x > 0) position_x--;
    } else if (direction == 'r') {
        if (position_x < width - 1) position_x++;
    }
}

void Shootgame::make_shoot()
{
    bullets.push_back(std::make_pair(position_x, position_y));
}

void Shootgame::end_game()
{
    std::cout << "GAME OVER!" << std::endl;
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

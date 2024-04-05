/*
** EPITECH PROJECT, 2024
** Shootgame.hpp
** File description:
** Shootgame header file
*/

#ifndef SOLARFOX_HPP_
#define SOLARFOX_HPP_

#include <iostream>
#include <algorithm>
#include <vector>
#include "../include/IGame.hpp"

namespace Arcade {
    class Solarfox : public IGame {
        public:
            Solarfox(int w, int h);
            ~Solarfox();
            void gameLoop(Input);
            void reset();
            void create_targets();
            void update();
            void move_player(int direction);
            void make_shoot();
            void end_game();
            int getposition_x() const;
            int getposition_y() const;
            const std::vector<std::pair<int, int>> &gettargets() const;
            const std::vector<std::pair<int, int>> &getbullets() const;

        private:
            int width, height;
            int position_x, position_y;
            std::vector<std::pair<int, int>> targets;
            std::vector<std::pair<int, int>> bullets;
    };
}

#endif /* !SOLARFOX_HPP_ */
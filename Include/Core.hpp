/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Core program of our fonction
*/

#ifndef CORE_HPP_
#define CORE_HPP_
#include <iostream>
#include <algorithm>
#include <filesystem>
#include <string>
#include <vector>
#include "../Include/DLLoader.hpp"
#include "../Include/Input.hpp"
#include "../Graphic_lib/include/IDisplay.hpp"
#include "../Game/include/IGame.hpp"
#include "../Game/Snake/Snake.hpp"

namespace Arcade {
    class Core {
        public:
            Core(int, char **);
            ~Core();
        private:
            int graphicCpt;
            int gameCpt;
            int ind;
            DLLoader<IDisplay> graphic;
            DLLoader<IGame> game;
            std::string playerName;
            std::vector<std::string> gameAvail;
            std::vector<std::string> graphicAvail;
            void prevGraph();
            void nextGraph();
            void prevGame();
            void nextGame();
            int displayMenu();
    };
}

#endif /* !CORE_HPP_ */

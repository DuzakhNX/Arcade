/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe virtuelle de IGame
*/

#ifndef IGAME_HPP_
#define IGAME_HPP_
#include "../../Include/Input.hpp"
#include "../../Object/Include/IObjet.hpp"
#include <memory>

namespace Arcade {
    class IGame {
        public:
            virtual ~IGame() = default;
            virtual std::vector<std::shared_ptr<IObjet>> gameLoop(Input) = 0;
            virtual void reset() = 0;
            virtual int getCpt() = 0;
        private:
    };
}

#endif /* !IGAME_HPP_ */

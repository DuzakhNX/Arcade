/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe virtuelle de IGame
*/

#ifndef IGAME_HPP_
#define IGAME_HPP_

namespace Arcade {
    class IGame {
        public:
            virtual ~IGame() = default;
            virtual void gameLoop() = 0;
            virtual void reset() = 0;
        private:
    };
}

#endif /* !IGAME_HPP_ */

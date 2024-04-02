/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Interface IDisplay
*/

#ifndef IDISPLAY_HPP_
#define IDISPLAY_HPP_
#include "Input.hpp"

namespace Arcade {
    class IDisplay {
        public:
            virtual ~IDisplay() = default;
            virtual Input getKey() = 0;
            virtual void print() = 0;
        private:
    };
}

#endif /* !IDISPLAY_HPP_ */

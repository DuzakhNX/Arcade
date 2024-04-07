/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Interface IDisplay
*/

#ifndef IDISPLAY_HPP_
#define IDISPLAY_HPP_
#include "../../Include/Input.hpp"
#include "../../Object/Include/IObjet.hpp"
#include "../../Object/Include/Text.hpp"
#include "../../Object/Include/Sprite.hpp"
#include <memory>
#include "../../Error/Errors.hpp"

namespace Arcade {
    class IDisplay {
        public:
            virtual ~IDisplay() = default;
            virtual Input getKey() = 0;
            virtual void print(std::shared_ptr<IObjet>) = 0;
            virtual void printText(Text *) = 0;
            virtual void printSprite(Sprite *) = 0;
            virtual void clear() = 0;
            virtual void displaying() = 0;
        private:
    };
}

#endif /* !IDISPLAY_HPP_ */

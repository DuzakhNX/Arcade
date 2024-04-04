/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classes de gestions des slides à afficher
*/

#ifndef SLIDE_HPP_
#define SLIDE_HPP_
#include <string>
#include "../../Object/Include/IObjet.hpp"

namespace Arcade
{
    class Sprite : public IObjet
    {
    public:
        Sprite(std::string, Color, float, float, char, int rotation = 0);
        ~Sprite() override = default;
        std::string getPath() const;
        Color getColor() const;
        int getAngle() const;
        std::pair<float, float> getPosition() const;
        char symbole;
    private:
        std::pair<float, float> slide_position;
        Color slide_color;
        std::string slide_path;
        int slide_angle;
    };
}
#endif /* !SLIDE_HPP_ */

/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classes de gestion des slides à afficher
*/

#include "../Object/Include/Slide.hpp"
using namespace Arcade;

Slide::Slide(std::string path, Color sli_color, float x, float y, int rotat)
{
    this->slide_path = path;
    this->slide_angle = rotat;
    this->slide_color = sli_color;
    this->slide_position = std::make_pair(x, y);
}

std::string Slide::getPath() const
{
    return this->slide_path;
}


Color Slide::getColor() const
{
    return this->slide_color;
}

int Slide::getAngle() const
{
    return this->slide_angle;
}

std::pair<float, float> Slide::getPosition() const
{
    return this->slide_position;
}

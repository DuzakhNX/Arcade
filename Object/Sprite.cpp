/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classes de gestion des slides à afficher
*/

#include "../Object/Include/Sprite.hpp"
using namespace Arcade;

Sprite::Sprite(std::string path, Color sli_color, float x, float y, char sym, int rotat)
{
    this->slide_path = path;
    this->slide_angle = rotat;
    this->slide_color = sli_color;
    this->symbole = sym;
    this->slide_position = std::make_pair(x, y);
}

std::string Sprite::getPath() const
{
    return this->slide_path;
}


Color Sprite::getColor() const
{
    return this->slide_color;
}

int Sprite::getAngle() const
{
    return this->slide_angle;
}

std::pair<float, float> Sprite::getPosition() const
{
    return this->slide_position;
}

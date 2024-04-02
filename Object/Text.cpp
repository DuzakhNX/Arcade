/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classes de gestion des textes à afficher
*/

#include "../Object/Include/Text.hpp"
using namespace Arcade;

Text::Text(std::string txt, Color txt_color, float x, float y)
{
    this->text = txt;
    this->text_color = txt_color;
    this->text_position = std::make_pair(x, y);
}

std::string Text::getText() const
{
    return this->text;
}

Color Text::getColor() const
{
    return this->text_color;
}

std::pair<float, float> Text::getPosition() const
{
    return this->text_position;
}

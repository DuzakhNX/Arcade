/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe representative des textes a afficher
*/

#ifndef TEXT_HPP
#define TEXT_HPP
#include "../../Object/Include/IObjet.hpp"
#include <string>

namespace Arcade
{
    class Text : public IObjet
    {
    public:
        Text(std::string, Color, float, float);
        ~Text() override = default;
        std::string getText() const;
        Color getColor() const;
        std::pair<float, float> getPosition() const;

    private:
        std::string text;
        Color text_color;
        std::pair<float, float> text_position;
    };
}

#endif /* !TEXT_HPP */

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
        Text(std::string txt, Color txt_color, float x, float y)
        {
            this->text = txt;
            this->text_color = txt_color;
            this->text_position = std::make_pair(x, y);
        }
        ~Text() override = default;
        std::string getText() const
        {
            return this->text;
        }
        Color getColor() const
        {
            return this->text_color;
        }
        std::pair<float, float> getPosition() const
        {
            return this->text_position;
        }

    private:
        std::string text;
        Color text_color;
        std::pair<float, float> text_position;
    };
}

#endif /* !TEXT_HPP */

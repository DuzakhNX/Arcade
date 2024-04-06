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
        Text(std::string txt, Color txt_color = Blanc, float x = 0, float y = 0)
        {
            this->text = txt;
            this->text_color = txt_color;
            this->text_position = std::make_pair(x, y);
        }
        ~Text() override = default;
        void setText(std::string te)
        {
            text = te;
        }
        std::string getText() const
        {
            return this->text;
        }
        void setColor(Color col)
        {
            text_color = col;
        }
        Color getColor() const
        {
            return this->text_color;
        }
        void setPosition(float x, float y)
        {
            text_position.first = x;
            text_position.second = y;
        }
        std::pair<float, float> getPosition() const
        {
            return this->text_position;
        }

    private:
        std::string text;
        std::pair<float, float> text_position;
        Color text_color;
    };
}

#endif /* !TEXT_HPP */

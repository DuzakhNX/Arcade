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
        Sprite(std::string path, Color sli_color = Blanc, float x = 0, float y = 0, char sym = '.', int rotat = 0)
        {
            this->slide_path = path;
            this->slide_angle = rotat;
            this->slide_color = sli_color;
            this->symbole = sym;
            this->slide_position = std::make_pair(x, y);
        }
        ~Sprite() override = default;
        void setPosition(float x, float y) {
            slide_position.first = x;
            slide_position.second = y;
        }
        void setAngle(int angle)
        {
            slide_angle = angle;
        }
        void setColor(Color col)
        {
            slide_color = col;
        }
        std::string getPath() const
        {
            return this->slide_path;
        }
        Color getColor() const
        {
            return this->slide_color;
        }
        int getAngle() const
        {
            return this->slide_angle;
        }
        std::pair<float, float> getPosition() const
        {
            return this->slide_position;
        }
        char symbole;
        std::string slide_path;
    private:
        std::pair<float, float> slide_position;
        Color slide_color;
        int slide_angle;
    };
}
#endif /* !SLIDE_HPP_ */





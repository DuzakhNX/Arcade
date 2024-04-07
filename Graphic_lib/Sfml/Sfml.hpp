/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la libraire SFML
*/

#ifndef SFML_HPP_
#define SFML_HPP_
#include "../include/IDisplay.hpp"
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <memory>
#include <map>

namespace Arcade
{
    class Sfml : public IDisplay
    {
    public:
        Sfml();
        ~Sfml();
        Input getKey();
        void clear();
        void print(std::shared_ptr<IObjet>);
        void printText(Text *);
        void printSprite(Sprite *);
        void displaying();

    private:
        sf::RenderWindow window {};
        sf::Font font {};
        std::map<std::string, std::shared_ptr<sf::Texture>> mapTexture;
    };
    extern "C" Sfml *entry_point();
}

#endif /* !SFML_HPP_ */

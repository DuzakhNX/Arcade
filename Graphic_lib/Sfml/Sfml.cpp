/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie SFML
*/

#include "../../Graphic_lib/Sfml/Sfml.hpp"
using namespace Arcade;

Sfml::Sfml()
{
    window.create(sf::VideoMode(1000, 800), "Arcade - SFML");
    window.setFramerateLimit(60);
    window.setKeyRepeatEnabled(true);
    if (!font.loadFromFile("assets/font/ARCADE_N.TTF"))
        throw "Failed to load font";
}

Sfml::~Sfml()
{
    window.close();
}

Input Sfml::getKey()
{
    sf::Event event{};
    Input input = NONE;

    while (window.pollEvent(event))
    {
        if (event.type == sf::Event::Resized)
        {
            sf::FloatRect resiz(0, 0, event.size.width, event.size.height);
            window.setView(sf::View(resiz));
        }
        else if (event.type == sf::Event::Closed)
            exit(0);
        else if (event.type == sf::Event::KeyPressed)
        {
            if (event.key.code == sf::Keyboard::Up)
                return UP;
            else if (event.key.code == sf::Keyboard::Down)
                return DOWN;
            else if (event.key.code == sf::Keyboard::Left)
                return LEFT;
            else if (event.key.code == sf::Keyboard::Right)
                return RIGHT;
            else if (event.key.code == sf::Keyboard::Escape)
                return ESCAPE;
            else if (event.key.code == sf::Keyboard::Space)
                return SPACE;
            else if (event.key.code == sf::Keyboard::Enter)
                return ENTER;
        }
    }
    return input;
}

void Sfml::clear()
{
    window.clear(sf::Color::Black);
}

void Sfml::print(IObjet *objet)
{
    if (dynamic_cast<Text*>(objet) != nullptr)
        printText(dynamic_cast<Text*>(objet));
    else if (dynamic_cast<Slide*>(objet) != nullptr)
        printSlide(dynamic_cast<Slide*>(objet));
}

void Sfml::printText(Text *tet)
{
    sf::Text text {};

    text.setFont(this->font);
    text.setString(tet->getText());
    text.setPosition(tet->getPosition().first * 50, tet->getPosition().second * 50);
    text.setCharacterSize(30);
    text.setFillColor(sf::Color::Yellow);

    window.draw(text);
}


/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie SFML
*/

#include "../../Graphic_lib/Sfml/Sfml.hpp"
using namespace Arcade;

std::map<Arcade::Color, sf::Color> color{
    {Arcade::Color::Noir, sf::Color::Black},
    {Arcade::Color::Blanc, sf::Color::White},
    {Arcade::Color::Rouge, sf::Color::Red},
    {Arcade::Color::Jaune, sf::Color::Yellow},
    {Arcade::Color::Vert, sf::Color::Green},
    {Arcade::Color::Bleu, sf::Color::Blue},
    {Arcade::Color::Magenta, sf::Color::Magenta},
    {Arcade::Color::Cyan, sf::Color::Cyan},
};

extern "C" Sfml *Arcade::entry_point()
{
    return new Sfml;
}

Sfml::Sfml()
{
    window.create(sf::VideoMode(1000, 800), "MyArcade");
    window.setKeyRepeatEnabled(true);
    window.setFramerateLimit(60);
    if (!font.loadFromFile("./assets/font/ARCADE_N.TTF"))
        throw Errors("Impossible de mettre a jour la font");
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
            else if (event.key.code == sf::Keyboard::A)
                return PREV_GRAPH;
            else if (event.key.code == sf::Keyboard::Z)
                return NEXT_GRAPH;
            else if (event.key.code == sf::Keyboard::Q)
                return PREV_GAME;
            else if (event.key.code == sf::Keyboard::D)
                return NEXT_GAME;
            else if (event.key.code == sf::Keyboard::M)
                return MENU;
            else if (event.key.code == sf::Keyboard::R)
                return RESTART;
            else if (event.key.code == sf::Keyboard::F)
                return EXIT;
        }
    }
    return input;
}

void Sfml::clear()
{
    window.clear(sf::Color::Black);
}

void Sfml::print(std::shared_ptr<IObjet> objet)
{
    if (dynamic_cast<Text *>(objet.get()) != nullptr)
        printText(dynamic_cast<Text *>(objet.get()));
    else if (dynamic_cast<Sprite *>(objet.get()) != nullptr)
        printSprite(dynamic_cast<Sprite *>(objet.get()));
}

void Sfml::printText(Text *tet)
{
    sf::Text text{};
    text.setCharacterSize(15);
    text.setString(tet->getText());
    text.setPosition(tet->getPosition().first,
                     tet->getPosition().second);
    text.setFont(this->font);
    text.setFillColor(color[tet->getColor()]);
    window.draw(text);
}

void Sfml::printSprite(Sprite *slide)
{
    if (mapTexture.find(slide->getPath()) == mapTexture.end())
    {
        mapTexture[slide->getPath()] = std::make_shared<sf::Texture>();
        if (!mapTexture[slide->getPath()]->loadFromFile(slide->getPath()))
            throw Errors("Impossible de loader l'image");
    }
    sf::Sprite sprite(*mapTexture[slide->getPath()]);
    sprite.setPosition((slide->getPosition().first),
                       (slide->getPosition().second));
    sprite.setOrigin(12.5, 12.5);
    sprite.setRotation(slide->getAngle());
    window.draw(sprite);
}

void Sfml::displaying()
{
    window.display();
}

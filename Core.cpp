/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Fonctions du core du programme
*/

#include "./Include/Core.hpp"

std::string possible_graphic_lib[] = {
    "./lib/arcade_ncurses.so",
    "./lib/arcade_sdl2.so",
    "./lib/arcade_sfml.so"};

std::string possible_game[] = {
    "./lib/arcade_nibbler.so",
    "./lib/arcade_pacman.so",
    "./lib/arcade_snake.so",
    "./lib/arcade_solarfox.so"};

Arcade::Core::Core(int ac, char **av)
{
    if (ac != 2)
    {
        throw "Not enough argument";
        // on doit afficher le help et exit(84)
    }
    const std::filesystem::path lib{"./lib"};
    for (const auto &entry : std::filesystem::directory_iterator{lib})
    {
        for (auto graphic : possible_graphic_lib)
        {
            if (entry.path() == graphic)
                graphicAvail.emplace_back(graphic);
        }
        for (auto game : possible_game)
        {
            if (entry.path() == game)
                gameAvail.emplace_back(game);
        }
    }
    if (std::find(graphicAvail.begin(), graphicAvail.end(), av[1]) == std::end(graphicAvail))
        throw "This librairie doesn't exist";
    graphicCpt = std::distance(graphicAvail.begin(), std::find(graphicAvail.begin(), graphicAvail.end(), av[1]));
    graphic.getInstance(graphicAvail.at(graphicCpt));
    Arcade::Text text("Hello, World!", Arcade::Color::White, 100.0f, 100.0f);
    Arcade::Sprite slide("assets/texture/player.png", Arcade::Color::White, 500.0f, 500.0f, 'P', 0);
    bool quit = false;
    while (!quit)
    {
        Input input = graphic.getInstance()->getKey();
        if (input == Arcade::Input::ESCAPE)
            quit = true;
        graphic.getInstance()->clear();
        graphic.getInstance()->print(&text);
        //graphic.getInstance()->print(&slide);
        graphic.getInstance()->displaying();
    }
}

Arcade::Core::~Core()
{
}

/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Fonctions du core du programme
*/

#include "./Include/Core.hpp"
#include <thread>
using namespace Arcade;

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
        throw Errors("USAGE : " + std::string(av[0]) + " lib.so");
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
        throw Errors("La librairie n'existe pas!");
    graphicCpt = std::distance(graphicAvail.begin(), std::find(graphicAvail.begin(), graphicAvail.end(), av[1]));
    graphic.getInstance(graphicAvail.at(graphicCpt));
    // game.getInstance("./lib/arcade_snake.so");
    Arcade::Text text("Hello, World!", Arcade::Color::Blanc, 100.0f, 100.0f);
    Arcade::Sprite slide("./assets/texture/snakeHead.png", Arcade::Color::Blanc, 500.0f, 500.0f, 'P', 0);
    while (true)
    {
        auto input = graphic.getInstance()->getKey();
        if (input == ESCAPE)
        {
            break;
        }
        else if (input == PREV_GRAPH)
            prevGraph();
        else if (input == NEXT_GRAPH)
            nextGraph();
        else
        {
            graphic.getInstance()->clear();
            graphic.getInstance()->print(&text);
            graphic.getInstance()->print(&slide);
            graphic.getInstance()->displaying();
        }
        std::chrono::milliseconds sleepDuration(6);
        std::this_thread::sleep_for(sleepDuration);
    }
    graphic.freeInstance();
    game.freeInstance();
}

Arcade::Core::~Core()
{
}

void Core::prevGraph()
{
    graphicCpt--;
    if (graphicCpt < 0)
        graphicCpt = static_cast<int>(graphicAvail.size()) - 1;
    graphic.getInstance(graphicAvail[graphicCpt]);
}

void Core::nextGraph()
{
    graphicCpt++;
    if (graphicCpt >= graphicAvail.size())
        graphicCpt = 0;
    graphic.getInstance(graphicAvail[graphicCpt]);
}

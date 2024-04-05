/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Fonctions du core du programme
*/

#include "./Include/Core.hpp"
#include <thread>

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
    game.getInstance("./lib/arcade_snake.so");
    while (true) {
        auto input = graphic.getInstance()->getKey();
        if (input == ESCAPE) {
            break;
        }
        else {
            //auto buffer = game.getInstance()->gameLoop(input);
            // if (!buffer.empty()) {
            //     graphic.getInstance()->clear();
            //     for (auto &tile : buffer)
            //         graphic.getInstance()->print(tile);
            //     graphic.getInstance()->displaying();
            // }
        }
        std::chrono::milliseconds sleepDuration(6);
        std::this_thread::sleep_for(sleepDuration);
    }
}

Arcade::Core::~Core()
{
}

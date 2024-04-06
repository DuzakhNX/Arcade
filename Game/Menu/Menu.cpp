/*
** EPITECH PROJECT, 2024
** Epitech OOP Moduel
** File description:
** Classe de gestion du menu
*/

#include "Menu.hpp"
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

std::map<std::string, std::string> logoMap = {
    {"./lib/arcade_nibbler.so", "./assets/texture/nibblerLogo.png"},
    {"./lib/arcade_pacman.so", "./assets/texture/pacmanLogo.png"},
    {"./lib/arcade_snake.so", "./assets/texture/snakeLogo.png"},
    {"./lib/arcade_solarfox.so", "./assets/texture/solarfoxLogo.png"}};

extern "C" Menu *Arcade::entry_point()
{
    return new Menu;
}

Menu::Menu()
{
    cpt = 0;
    for (const auto &entry : std::filesystem::directory_iterator("./lib"))
    {
        int i = 0;
        for (auto game : possible_game)
        {
            if (entry.path() == game)
            {
                i++;
                gameAvail.emplace_back(game);
                std::string entier(game);
                auto name = entier.substr(13);
                name.pop_back();
                name.pop_back();
                name.pop_back();
                texts.push_back(new Text("> " + name, Jaune, 400, 210 + i * 20));
            }
        }
    }
    title = new Text("Menu", Cyan, 500, 1);
    mainLogo = new Sprite("./assets/texture/arcadeLogo.png", Cyan, 500, 20, 'L');
    logo = new Sprite(logoMap[gameAvail[0]], Blanc, 400, 50, 'L');
    enter = new Text("Veuillez choisir un jeu et ENTER!", Blanc, 350, 400);
    exit = new Text("Pour quitter c'est F ou ESCP ;)", Blanc, 350, 600);
}

std::vector<IObjet *> Menu::gameLoop(Input ev)
{
    if (ev != NONE)
        input = ev;
    std::vector<IObjet *> buf{};
    if (input == LEFT or input == UP) {
        cpt--;
        if (cpt < 0)
            cpt = static_cast<int>(texts.size()) - 1;
        logo->slide_path = logoMap[gameAvail[cpt]];
        input = NONE;
    }
    else if (input == RIGHT or input == DOWN) {
        cpt++;
        if (cpt >= static_cast<int>(texts.size()))
            cpt = 0;
        logo->slide_path = logoMap[gameAvail[cpt]];
        input = NONE;
    }
    buf.push_back(texts[cpt]);
    buf.push_back(mainLogo);
    buf.push_back(logo);
    buf.push_back(title);
    buf.push_back(enter);
    buf.push_back(exit);
    return buf;
}

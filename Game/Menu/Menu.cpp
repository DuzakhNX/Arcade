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
    input = NONE;
    for (const auto &entry : std::filesystem::directory_iterator("./lib"))
    {
        int i = 0;
        for (auto game : possible_game)
        {
            if (entry.path() == game)
            {
                i++;
                gameAvail.push_back(game);
                std::string entier(game);
                auto name = entier.substr(13);
                name.pop_back();
                name.pop_back();
                name.pop_back();
                texts.push_back(std::make_shared<Text>("> " + name, (Color)i, 400, 450 + i * 20));
            }
        }
    }
    title = std::make_shared<Text> ("Menu", Cyan, 500, 10);
    mainLogo = std::make_shared<Sprite> ("./assets/texture/arcadeLogo.png", Magenta, 400, 20, 'L');
    logo = std::make_shared<Sprite> (logoMap[gameAvail[0]], Blanc, 330, 170, 'L');
    enter = std::make_shared<Text> ("Veuillez choisir un jeu et ENTER!", Vert, 300, 550);
    exit = std::make_shared<Text> ("Pour quitter c'est F ou ESCP ;)", Rouge, 300, 600);
}

std::vector<std::shared_ptr<IObjet>> Menu::gameLoop(Input event)
{
    std::vector<std::shared_ptr<IObjet>> buf{};
    if (event == LEFT or event == UP) {
        cpt--;
        if (cpt < 0)
            cpt = static_cast<int>(texts.size()) - 1;
        logo->slide_path = logoMap[gameAvail[cpt]];
    }
    else if (event == RIGHT or event == DOWN) {
        cpt++;
        if (cpt >= static_cast<int>(texts.size()))
            cpt = 0;
        logo->slide_path = logoMap[gameAvail[cpt]];
    }
    buf.push_back(texts[cpt]);
    buf.push_back(mainLogo);
    buf.push_back(logo);
    buf.push_back(title);
    buf.push_back(enter);
    buf.push_back(exit);
    return buf;
}

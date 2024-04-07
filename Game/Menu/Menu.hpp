/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion du menu
*/

#ifndef MENU_HPP_
#define MENU_HPP_
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <sstream>
#include <memory>
#include <filesystem>
#include <thread>
#include <fstream>
#include "../include/IGame.hpp"
#include "../../Object/Include/IObjet.hpp"
#include "../../Object/Include/Sprite.hpp"
#include "../../Object/Include/Text.hpp"
#include <map>

namespace Arcade
{
    class Menu : public IGame
    {
    public:
        Menu();
        ~Menu() override = default;
        int getCpt() override {return cpt;}
        void reset() override {return;};
        std::vector<std::shared_ptr<IObjet>> gameLoop(Input) override;
    private:
        std::shared_ptr<Sprite> mainLogo;
        std::shared_ptr<Sprite> logo;
        std::shared_ptr<Sprite> menuSprite;
        std::vector<std::shared_ptr<Text> > texts;
        std::shared_ptr<Text> title;
        std::shared_ptr<Text> enter;
        std::shared_ptr<Text> exit;
        std::vector<std::string> gameAvail{};
        Input input;
        int cpt;
    };
    extern "C" Menu *entry_point();
}

#endif /* !MENU_HPP_ */

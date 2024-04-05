/*
** EPITECH PROJECT, 2024
** Epitech OOOP Module
** File description:
** Classe de gestion de la librairie de jeu Snake
*/

#ifndef SNAKE_HPP_
#define SNAKE_HPP_
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <sstream>
#include <fstream>
#include "../include/IGame.hpp"
#include "../../Object/Include/IObjet.hpp"
#include "../../Object/Include/Sprite.hpp"

namespace Arcade
{
    class Snake : public IGame
    {
    public:
        Snake();
        ~Snake() override = default;
        void reset() override {return;};
        std::vector<IObjet *> gameLoop(Input) override;

    protected:
    private:
        int X;
        int Y;
        int dirX;
        int dirY;
        int angle;
        Input inp{NONE};
        bool gameOver;
        std::vector<Sprite *> murs;
        std::vector<Sprite *> snake;
        std::vector<Sprite *> apple;
        std::string map;
        int lenghtLine;
        int nbrLine;
        const char snakeHead = 'O';
        const char snakeBody = 'X';
        const char mur = '#';
        const char pomme = 'P';
        int collision();
        void create_target();
        std::vector<IObjet *> returnAsset(int ret = 0);
        std::vector<IObjet *> displayOver();
    };
    extern "C" Snake *entry_point();
}

#endif /* !SNAKE_HPP_ */

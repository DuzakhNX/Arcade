/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion du jeu snake
*/

#ifndef SNAKE_HPP_
#define SNAKE_HPP_

#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <sstream>
#include <memory>
#include <fstream>
#include "../include/IGame.hpp"
#include "../../Object/Include/IObjet.hpp"
#include "../include/IGame.hpp"
#include "../../Error/Errors.hpp"
#include "../../Object/Include/Sprite.hpp"

namespace Arcade {
    struct Point {
        int x, y;
    };
    class Nibbler : public IGame
    {
    public:
        Nibbler();
        ~Nibbler();
        void reset() override {return;}
        void loadMap(const std::string &filename);
        void generateFood();
        void setDirection(Input dir);
        void manage_food(int x, int y);
        void move();
        bool GameOver() const;
        int getWidth() const;
        int getHeight() const;
        int getCpt() {return -1;};
        char getMapElement(int x, int y) const;
        std::vector<std::shared_ptr<IObjet>> gameLoop(Input) override;
        const std::vector<Point> &getNibbler() const;
        std::vector<std::vector<char>> map;

    private:
        std::vector<Point> snake;
        int width, height;
        Input direction;
    };
    extern "C" Nibbler *entry_point();
}
#endif /* !SNAKE_HPP_ */

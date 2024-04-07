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
#include <fstream>
#include "../include/IGame.hpp"
#include "../../Object/Include/IObjet.hpp"
#include "../../Object/Include/Sprite.hpp"

class Snake {
    public:
        enum class Direction {
            UP,
            DOWN,
            LEFT,
            RIGHT
        };
        Snake(const std::string &filename);
        ~Snake();
        void loadMap(const std::string &filename);
        void generateFood();
        void setDirection(Direction dir);
        void manage_food();
        void move();
        bool GameOver() const;
        int getWidth() const;
        int getHeight() const;
        char getMapElement(int x, int y) const;
        const std::vector<std::pair<int, int>> &getSnake() const;

    private:
        int width, height;
        Direction direction;
        std::vector<std::vector<char>> map;
        std::vector<std::pair<int, int>> snake;
};

#endif /* !SNAKE_HPP_ */

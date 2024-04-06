/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion de la librairie de jeu Snake
*/

#include "Snake.hpp"
#include <random>
using namespace Arcade;

extern "C" Snake *entry_point()
{
    return new Snake;
}

Snake::Snake()
{
    dirX = -1;
    dirY = 0;
    angle = 90;
    std::ifstream stream{"./assets/map/Snake/map.txt"};
    std::string content{
        std::istreambuf_iterator<char>(stream),
        {}};
    map.assign(content);
    nbrLine = std::count(map.begin(), map.end(), '\n');
    lenghtLine = map.find_first_of('\n', lenghtLine);
    int x = 0;
    int y = 0;
    for (auto &c : map)
    {
        if (c == '\n')
        {
            y += 1;
            x = 0;
            continue;
        }
        else if (c == snakeBody)
        {
            snake.push_back(new Sprite("./assets/texture/snakeBody.png", Blanc, x, y, 'X', angle));
        }
        else if (c == mur)
        {
            murs.push_back(new Sprite("./assets/texture/mur.png", Blanc, x, y, '#', angle));
        }
        else if (c == snakeHead)
        {
            snake.push_back(new Sprite("./assets/texture/snakeHead.png", Blanc, x, y, 'O', angle));
            X = x;
            Y = y;
        }
        x += 1;
    }
    create_target();
}

int getRandomNumber()
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 19*10);
    int i = dis(gen);
    return i;
}

void Snake::create_target()
{
    int x = getRandomNumber();
    while (map[x] != ' ')
    {
        x = getRandomNumber();
    }
    int y = 0;
    // while (map[x + y * map.size()] != '\n' && y < map.size() / map.find('\n'))
    // {
    //     if (map[x + y * map.size()] == 'X')
    //     {
    //         map[x + y * map.size()] = 'P';
    //         apple.push_back(new Sprite("./assets/Snake/apple.png", Blanc, x, y, 'P', angle));
    //     }
    //     y++;
    // }
}

int Snake::collision()
{
    int ret = 0;
    unsigned int x = X + dirX;
    unsigned int y = Y + dirY;

    if ((dirX != 0 && dirY != 0) || x >= lenghtLine || y >= nbrLine)
        return (-1);
    std::size_t pos = x + y * map.size();
    snake[0]->setAngle(angle);
    if (map[pos] == mur || map[pos] == snakeBody)
        return (1);
    else if (map[pos] == pomme) {
        ret = 2;
        int i = 0;
        for (auto &appe : apple) {
            auto posP = appe->getPosition();
            if (posP.first == x && posP.second == y) {
                apple.erase(apple.cbegin() + i);
                break;
            }
            i += 1;
        }
        snake.push_back(new Sprite("./assets/Snake/snakeBody.png", Blanc, 0, 0, 'X', angle));
        create_target();
    } else {
        auto tailPos = snake[snake.size() - 1]->getPosition();
        map[tailPos.first + tailPos.second * map.size()] = ' ';
    }
    for (std::size_t i = snake.size() - 1; i > 0; i--) {
        auto prinputPos = snake[i - 1]->getPosition();
        snake[i]->setPosition(prinputPos.first, prinputPos.second);
        map[prinputPos.first + prinputPos.second * map.size()] = 'X';
    }
    snake[0]->setPosition(x, y);
    map[x + y * map.size()] = 'O';
    X = x;
    Y = y;
    return ret;
}

std::vector<IObjet *> Snake::gameLoop(Input input)
{
    if (input != Arcade::Input::NONE)
        inp = input;
    switch (inp) {
        case Input::UP:
            if (dirY == 1)
                break;
            dirX = 0;
            dirY = -1;
            angle = 180;
            break;
        case Input::DOWN:
            if (dirY == -1)
                break;
            dirX = 0;
            dirY = 1;
            angle = 0;
            break;
        case Input::LEFT:
            if (dirX == 1)
                break;
            dirX = -1;
            dirY = 0;
            angle = 90;
            break;
        case Input::RIGHT:
            if (dirX == -1)
                break;
            dirX = 1;
            dirY = 0;
            angle = 270;
            break;
        default:
            break;
    }
    //int ret = collision();
    return (returnAsset(0));
}

std::vector<IObjet *> Snake::returnAsset(int ret)
{
    std::vector<IObjet *> buf;
    buf.reserve(snake.size() + apple.size() + murs.size());
    for (auto &elem : murs)
        buf.push_back(elem);
    for (auto &elem : snake)
        buf.push_back(elem);
    for (auto &elem : apple)
        buf.push_back(elem);
    return (buf);
}

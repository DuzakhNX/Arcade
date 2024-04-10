/*
** EPITECH PROJECT, 2024
** myftp
** File description:
** a file transfert server project
*/

#pragma once

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <cstring>

enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT,
    STABLE
};

class IGame {
public:
    virtual ~IGame() = default;
    virtual std::string loadMapFromFile(const std::string &file) = 0;
    virtual std::string *convertToMap(std::string str) = 0;
    virtual std::string *getMap() = 0;
    virtual void setMap(std::string *map) = 0;
    virtual void setDirection(Direction direct) = 0;
    virtual int posPX() = 0;
    virtual int posPY() = 0;

protected:
    std::string *Map;
    size_t len;
    std::string File;
    int *P_pos;
};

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
#include <sstream>
#include <map>
#include <cstring>
#include "IGame.hpp"

class Pacman : public IGame
{
public:
    Pacman(const std::string &file);
    ~Pacman();
    std::string loadMapFromFile(const std::string &file) override;
    std::string *convertToMap(std::string str) override;
    std::string *getMap() override;
    void setMap(std::string *map) override;
    void setDirection(Direction direct) override;
    int posPX();
    int posPY();

private:
    std::string *Map;
    size_t len;
    std::string File;
    int *P_pos;
};

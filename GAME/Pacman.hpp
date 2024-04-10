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
#include <list>
#include <algorithm>
#include "IGame.hpp"

typedef struct road {
    int i;
    int j;
    int dist;
    struct road *prev;
    struct road *next;
}road_t;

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
    std::list<int *> geGhostPositionInMap();
    std::string *findForAll();
    int *giveRandomdest();
    int posPX();
    int posPY();



private:
    std::string *Map;
    std::list<std::string *> ghostMp;
    std::list<int *> g_Pos;
    std::list<int *> ghost_dest;
    std::list<road_t *> path;
    int state;
    size_t len;
    std::string File;
    int *P_pos;
    int *di;
};

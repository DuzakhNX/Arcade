/*
** EPITECH PROJECT, 2024
** myftp
** File description:
** a file transfert server project
*/

#include "Pacman.hpp"

size_t count_char_occur(std::string str, char c)
{
    int i = 0;
    size_t j = 0;

    for (i = 0; i < str.length(); i++)
        if (str[i] == c) j++;
    return j;
}

int *persoPosition(std::string *map, int len)
{
    int *position = new int[2];
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < map[i].length(); j++) {
            if (map[i][j] == 'P') {
                position[0] = i;
                position[1] = j;
                break;
            }
        }
    } return position;
}

Pacman::Pacman(const std::string &file)
{
    File = loadMapFromFile(file);
    std::cout << File << std::endl;
    Map = convertToMap(File);
    P_pos = persoPosition(Map, len);
    size_t j = count_char_occur(File, '\n');
    for (int i = 0; i < j; i++) 
        std::cout << Map[i] << std::endl;
}

Pacman::~Pacman()
{
}

std::string Pacman::loadMapFromFile(const std::string &file)
{
    std::ifstream reader(file);
    std::stringstream converter;

    if (!file.empty()) {
        converter << reader.rdbuf();
        reader.close();
        return converter.str();
    }
    return "";
}
  
std::string *Pacman::convertToMap(std::string str)
{
    size_t size = count_char_occur(str, '\n');
    len = size;
    std::string *map = new std::string[size];
    std::string line;
    int i = 0;

    std::stringstream conservater;
    conservater << str;

    while (std::getline(conservater, line)) {
         map[i] = line; i++;
    }map[i + 1] = nullptr;
    return map;
}

std::string *Pacman::getMap()
{
    return this->Map;
}

void Pacman::setMap(std::string *map)
{
    Map = map;
}

int Pacman::posPX()
{
    return P_pos[0];
}

int Pacman::posPY()
{
    return this->P_pos[1];
}

void Pacman::setDirection(Direction direct)
{

   // if (direct == UP && Map[])
}


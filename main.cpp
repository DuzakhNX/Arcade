/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Main du programme arcade
*/

#include "./Include/Core.hpp"
using namespace Arcade;

int main(int ac, char **av)
{
    try {
        Core core(ac, av);
    }
    catch (const Errors &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}

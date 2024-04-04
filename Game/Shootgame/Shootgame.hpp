/*
** EPITECH PROJECT, 2024
** Shootgame.hpp
** File description:
** Shootgame header file
*/

#ifndef SHOOTGAME_HPP_
#define SHOOTGAME_HPP_

class Shootgame {
    public:
        Shootgame(int w, int h);
        ~Shootgame();
        void create_targets();


    private:
        int width, height;
        int position_x, position_y;
        std::vector<std::pair<int, int>> targets;
};

#endif /* !SHOOTGAME_HPP_ */

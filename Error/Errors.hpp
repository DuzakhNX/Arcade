/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion des erreurs
*/

#ifndef ERRORS_HPP_
#define ERRORS_HPP_
#include <exception>
#include <iostream>
#include <string>

namespace Arcade
{
    class Errors : public std::exception
    {
    public:
        Errors::Errors(const std::string &msg) noexcept
        {
            message = msg;
        }

        const char *Errors::what(void) const noexcept
        {
            return message.data();
        }

    private:
        std::string message;
    };
}

#endif /* !ERRORS_HPP_ */ !
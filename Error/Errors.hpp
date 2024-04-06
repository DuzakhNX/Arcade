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
        Errors(const std::string &) noexcept;
        const char *what(void) const noexcept override;

    private:
        std::string message;
    };
}

#endif /* !ERRORS_HPP_ */!
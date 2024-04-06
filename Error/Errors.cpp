/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion des cas d'erreur
*/

#include "Errors.hpp"
using namespace Arcade;

Errors::Errors(const std::string &msg) noexcept
{
    message = msg;
}

const char *Errors::what(void) const noexcept
{
    return message.data();
}
##
## EPITECH PROJECT, 2024
## Epitech OOP Module
## File description:
## Makefile de generation des librairies partagées
##

SNAKE_SRC	=	Menu/Menu.cpp
SNAKE		=	arcade_menu.so

all:
	g++ -shared -o $(SNAKE) $(SNAKE_SRC) -g -fPIC
	mv $(SNAKE) ../lib/

fclean:
	rm -f ../lib/$(SNAKE)

re : fclean all

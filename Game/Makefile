##
## EPITECH PROJECT, 2024
## Epitech OOP Module
## File description:
## Makefile de generation des librairies partagées
##

SNAKE_SRC	=	Snake/Snake.cpp
SNAKE		=	arcade_snake.so

NIBBLER_SRC	=	Nibbler/Nibbler.cpp
NIBBLER		=	arcade_nibbler.so

all:
	g++ -shared -o $(SNAKE) $(SNAKE_SRC) -g -fPIC
	mv $(SNAKE) ../lib/
	g++ -shared -o $(NIBBLER) $(NIBBLER_SRC) -g -fPIC
	mv $(NIBBLER) ../lib/

clean:

fclean: clean
	rm -f ../lib/$(SNAKE)
	rm -f ../lib/$(NIBBLER)

re : fclean all

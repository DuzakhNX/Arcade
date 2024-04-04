##
## EPITECH PROJECT, 2024
## Epitech OOP Module
## File description:
## Makefile de generation des librairies partagées
##

SFML_SRC	=	Sfml/Sfml.cpp
SFML		=	arcade_sfml.so

NCURSES_SRC	=	Ncurses/Ncurses.cpp
NCURSES		=	arcade_ncurses.so

SDL_SRC		=	Sdl2/Sdl.cpp
SDL			=	arcade_sdl2.so

all:
	g++ -shared -o $(SFML) $(SFML_SRC) -g -fPIC -lsfml-graphics -lsfml-window -lsfml-system -lsfml-audio
	g++ -shared -o $(NCURSES) $(NCURSES_SRC) -g -fPIC -lncurses
	g++ -shared -o $(SDL) $(SDL_SRC) -g -fPIC -lSDL2 -lSDL2_image -lSDL2_ttf
	mv $(SDL) $(NCURSES) $(SFML) ../lib/
	
clean:
	rm -f $(SFML_OBJ)
	rm -f $(NCURSES_OBJ)
	rm -f $(SDL_OBJ)

fclean: clean
	rm -f ../lib/$(SFML)
	rm -f ../lib/$(NCURSES)
	rm -f ../lib/$(SDL)

re : fclean all

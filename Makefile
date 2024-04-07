##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

all:	core games graphicals

core:	
	g++ main.cpp Core.cpp -lncurses -o arcade

games:
	make -C Game/ -f Makefile -s

graphicals:	
	make -C Graphic_lib/ -f Makefile -s

clean:
	make clean -C Graphic_lib/ -f Makefile -s
	make clean -C Game/ -f Makefile -s

fclean: clean
	rm -f ./arcade
	make fclean -C Graphic_lib/ -f Makefile -s
	make fclean -C Game/ -f Makefile -s

re : fclean all

.PHONY: all clean

CC= gcc 
FLAGS=  -Wall -Wextra #-pedantic -Wswitch-enum -std=c11
OBJE= main.c 
OBJE_gui=  gui.h 
output= point

all: $(OBJE) $(OBJE_gui)
	$(CC) $(OBJE) $(OBJE_gui) -o $(output)  $(FLAGS) 



#clean 

clean:
	rm -f *.o $(output)
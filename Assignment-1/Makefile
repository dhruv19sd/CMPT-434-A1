# NAME: Dhruv Dalwadi
# NSID: pzd905
# Student Number: 11356773


CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=gnu90 -g 


list_basic.o: list_basic.c list.h
	$(CC) $(CFLAGS) -c list_basic.c -I .

list_adders.o: list_adders.c list.h
	$(CC) $(CFLAGS) -c list_adders.c -I .

list_movers.o: list_movers.c list.h
	$(CC) $(CFLAGS) -c list_movers.c -I .

list_removers.o: list_removers.c list.h
	$(CC) $(CFLAGS) -c list_removers.c -I .

list_search.o: list_search.c list.h
	$(CC) $(CFLAGS) -c list_search.c -I .

liblist.a: list_basic.o list_adders.o list_movers.o list_removers.o \
	list_search.o
	ar rcs liblist.a list_basic.o list_adders.o list_movers.o \
	list_removers.o list_search.o

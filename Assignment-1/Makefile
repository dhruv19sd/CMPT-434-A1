# NAME: Dhruv Dalwadi
# NSID: pzd905
# Student Number: 11356773


CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=gnu90 -g 

client.o: client.c
	$(CC) $(CFLAGS) -c client.c
client: client.o
	$(CC) -o client client.o
server: server.o
	$(CC) -o server server.o
server.o: server.c
	$(CC) $(CFLAGS) -c server.c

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

clean:
	rm -f *.o server client
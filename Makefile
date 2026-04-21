CC = g++
CFLAGS = -O2 -Wall

all: code

code: main.cpp
	$(CC) $(CFLAGS) main.cpp -o code

clean:
	rm -f code

CC=gcc

P=web-manager

all: $(P) 

static: $(P)-static

$(P): $(P).c http.o http_filemanager.c killall.c $(P).h
	$(CC) -Wall $(P).c http.o -o $(P)
	strip $(P)

$(P)-static: $(P).c http.o http_filemanager.c killall.c $(P).h
	musl-gcc -static  -Wall $(P).c http.o -o $(P)-static
	strip $(P)-static

http.o: http.c http.h
	$(CC) -Wall -c http.c -o http.o

clean:
	rm -f $(P) $(P)-static *.o


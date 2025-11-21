CC=gcc
CFLAGS=-Wall -g

all: exercise1 exercise2 exercise3 exercise5 exercise6

exercise1: exercise1_fork.c
	$(CC) $(CFLAGS) exercise1_fork.c -o exercise1

exercise2: exercise2_background.c
	$(CC) $(CFLAGS) exercise2_background.c -o exercise2

exercise3: exercise3_stop_resume.c
	$(CC) $(CFLAGS) exercise3_stop_resume.c -o exercise3

exercise5: exercise5_linker_file1.c exercise5_linker_file2.c
	$(CC) $(CFLAGS) exercise5_linker_file1.c exercise5_linker_file2.c -o exercise5

exercise6: exercise6_loader.c
	$(CC) $(CFLAGS) exercise6_loader.c -o exercise6

clean:
	rm -f exercise1 exercise2 exercise3 exercise5 exercise6 *.o


---
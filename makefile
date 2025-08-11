all: text_editor
text_editor: main.o file_io.o edit.o
	$(CC) -o text_editor main.o file_io.o edit.o
main.o: main.c file_io.o edit.o
	$(CC) -c main.c
file_io.o: file_io.c file_io.h
	$(CC) -c file_io.c
edit.o: edit.c edit.h
	$(CC) -c edit.c
clean:
	rm -f *.o text_editor
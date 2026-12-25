SRC := $(wildcard src/*.c)
OBJ := $(patsubst src/%.c, %.o, $(SRC))

linked_list: $(OBJ) main.o include/header.h 
	gcc -g -Iinclude -fsanitize=address -O0 $(OBJ) main.o -o linked_list

main.o: tests/main.c include/header.h 
	gcc -g -Iinclude -fsanitize=address -c $< -o $@ 

%.o: src/%.c include/header.h 
	gcc -g -Iinclude -fsanitize=address -c $< -o $@

clean:
	rm -rf *.o linked_list


CC		:= gcc
CFLAGS	:= -g3 -Wall -Werror -Wextra -pedantic -std=gnu99
INCLUDE	:= -Iinclude

.PHONY: clean all

all: reverse

# Creates object file targets (.o) for every .c file in src/
# $@ = target name
# $< = source dependency name
%.o: src/%.c
	$(CC) -c -o $@ $< $(INCLUDE) $(CFLAGS)

# Creates executable from object files
# $@ = target name
# $^ = all source dependencies
reverse: main.o reverse.o
	$(CC) -o $@ $^ $(INCLUDE) $(CFLAGS)

clean:
	rm -f *.o reverse

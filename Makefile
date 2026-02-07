CFLAGS = -c -Wall -Wextra -Werror -Iinclude
SRCS = src/str.c src/test_str.c src/test.c
OBJS = obj/str.o obj/test_str.o obj/test.o
name = lab-02_cstrings

all: $(name)

$(name): $(OBJS)
	gcc $(OBJS) -o $@

obj/%.o: src/%.c | obj
	gcc $(CFLAGS) $< -o $@

obj:
	mkdir -p obj

clean:
	rm -rf obj $(name)

NAME = repl
CFLAGS = -Wall -Werror -Wextra -I include

all: $(NAME)

$(NAME): include/header.h src/main.c
	cc $(CFLAGS) src/main.c -o $(NAME)

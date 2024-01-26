NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBMT = ../libmt/libmt.a

SRCS = checker.c ../rotate.c ../rrotate.c ../push.c ../swap.c ../helper_swap.c
SRCS_BONUS = 

OBJS = $(SRCS:.c=.o)

all: $(NAME) $(SERVER)

$(NAME): $(OBJS) $(LIBMT)
	$(CC) $(OBJS) $(LIBMT) -o $@

$(LIBMT):
	(cd ../libmt; make)

clean:
	@rm -f $(OBJS)
	(cd ../libmt; make clean)

fclean: clean
	@rm -f $(NAME) $(SERVER)
	(cd ../libmt; make fclean)

re: fclean all

.PHONY: all clean fclean re
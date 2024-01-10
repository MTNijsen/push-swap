NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror 

LIBMT = libmt/libmt.a

SRCS = push_swap.c rotate.c rrotate.c push.c swap.c helper_swap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBMT)
	$(CC) $(OBJS) $(LIBMT) -o $@

$(LIBMT):
	(cd libmt; make)

clean:
	@rm -f $(OBJS)
	(cd libmt; make clean)
	(cd checker; make clean)

fclean: clean
	@rm -f $(NAME)
	(cd libmt; make fclean)
	(cd checker; make fclean)

re: fclean all

bonus: 
	(cd checker; make)

.PHONY: all clean fclean re
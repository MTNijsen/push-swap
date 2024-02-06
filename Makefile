NAME = push_swap
NAME_BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra 

LIBMT = libmt/libmt.a

SRCS = push_swap.c rotate.c rrotate.c push.c swap.c helper_swap.c edge_sort.c
SRCS_BONUS = src_bns/checker.c rotate.c rrotate.c push.c swap.c helper_swap.c

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(SRCS_BONUS:.c=.o)

all: $(NAME) $(BONUS)

$(NAME): $(OBJS) $(LIBMT)
	$(CC) $(OBJS) $(LIBMT) -o $@

$(LIBMT):
	(cd libmt; make)

clean:
	@rm -f $(OBJS)
	(cd libmt; make clean)
	(cd src_bns; make clean)

fclean: clean
	@rm -f $(NAME)
	@rm -f $(NAME_BONUS)
	(cd libmt; make fclean)
	(cd src_bns; make fclean)

re: fclean all

bonus: $(OBJS_BONUS) $(LIBMT)
	$(CC) $(OBJS_BONUS) $(LIBMT) -o $(NAME_BONUS) 

.PHONY: all clean fclean re
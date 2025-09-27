##
## EPITECH PROJECT, 2021
## B-CPE-101-MAR-1-1-bistromatic-paul.minassian
## File description:
## Makefile
##


SRC =	func.c \
		sb_sa_sc.c \
		list.c \
		pb_pa.c \
		ra_rb_rr.c \
		rra_rrb_rrr.c \
		pushswap.c \


NAME = push_swap

all: $(NAME)

$(NAME):
	gcc -O3 $(SRC) -o $(NAME)

clean: 
	rm -f $(NAME)

fclean:	clean

re:	fclean all

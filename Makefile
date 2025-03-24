NAME = so_long
CC = cc
RM = rm -rf
CFLAGS = -Wall -Wextra -Werror
LINK_FLAGS = -lmlx -lXext -lX11

CFILES = main.c	splite.c	./get_next_line/get_next_line.c	./get_next_line/get_next_line_utils.c \
	 ./ft_printf/ft_check_type.c	\
	./ft_printf/ft_print_char.c	\
	./ft_printf/ft_print_hexa.c	\
	./ft_printf/ft_print_p.c	\
	./ft_printf/ft_print_base16_low.c	\
	./ft_printf/ft_printf.c	\
	./ft_printf/ft_print_nmbr.c	\
	./ft_printf/ft_print_str.c	\
	./ft_printf/ft_print_base16_up.c	\
	./ft_printf/ft_print_nmbr_u.c	\
	add_image_utils.c 	file_check.c	funts_free.c	image_and_read.c	map_check_1.c	map_check_2.c	\
	mov_right_left.c	mov_up_down.c
OBJS = $(CFILES:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(LINK_FLAGS)

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.SECONDARY : $(OBJS)
.PHONY : clean
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/23 10:36:11 by jlopes-c          #+#    #+#              #
#    Updated: 2025/05/06 14:27:47 by jlopes-c         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = so_long

CC = cc
CCFLAGS = -Wall -Wextra -Werror


SRCS =  so_long.c aux_func.c check_oob.c free_everything.c ft_split.c get_next_line.c hooks.c \
		initialize_game.c map_checker.c movement.c obtain_map.c put_on_window.c  \
		ft_print_done/ft_printf.c ft_print_done/ft_printf_char.c ft_print_done/ft_printf_hexa.c \
		ft_print_done/ft_printf_int.c ft_print_done/ft_printf_pointer.c ft_print_done/ft_printf_string.c \
		ft_print_done/ft_printf_unsigned.c ft_print_done/ft_printfpercent.c 


OBJS = $(SRCS:.c=.o)

all: $(NAME)


$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L./minilibx-linux -lmlx -L/usr/lib -I./minilibx-linux -lXext -lX11 -lm -lz -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I/usr/include -Imlx_linux -O3 -c $< -o $@


clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re

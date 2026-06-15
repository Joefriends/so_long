# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/16 15:10:44 by jlopes-c          #+#    #+#              #
#    Updated: 2024/08/16 15:10:46 by jlopes-c         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror
RM			=	rm -f


SRCS = ft_printf.c ft_printf_char.c ft_printf_string.c ft_printf_hexa.c \
		ft_printf_int.c ft_printf_pointer.c ft_printf_unsigned.c \
		ft_printfpercent.c

OBJS = $(SRCS:.c=.o)

.c.o:	
			$(CC) $(CFLAGS) -c $< -o $@

$(NAME):	$(OBJS)
			ar rcs $(NAME) $(OBJS)
			
			
all:		$(NAME)

clean:	
			$(RM) $(OBJS) 
			

fclean:		clean
			$(RM) $(NAME)

re:			fclean all



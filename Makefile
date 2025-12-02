# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rayan <rayan@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/16 15:43:07 by rayan             #+#    #+#              #
#    Updated: 2025/11/19 17:37:28 by rayan            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#Project setting
NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

#Source File
SRCS = ft_printf.c ft_print_selector.c ft_print_char.c \
		ft_print_str.c ft_print_ptr.c ft_print_int.c \
		ft_print_unsigned_int.c ft_print_hex.c

OBJS = $(SRCS:.c=.o)

#Default Target
all: $(NAME)

#Build static library
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

#Compile .c -> .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
	
#Cleaning
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
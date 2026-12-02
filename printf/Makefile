# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/06/13 12:01:18 by zho               #+#    #+#              #
#    Updated: 2024/06/14 18:21:25 by zho              ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -c -Wall -Werror -Wextra

NAME = libftprintf.a

SOURCES = ft_printf.c print_char.c print_str.c \
	print_ptr.c	print_int.c print_hex.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar r $(NAME) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@

clean: 
	rm -f $(OBJECTS)
	
fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
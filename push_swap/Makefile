# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zho <zho@student.42singapore.sg>           +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/07/29 09:09:29 by zho               #+#    #+#              #
#    Updated: 2024/07/29 09:18:32 by zho              ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = push_swap
CC = cc
CFLAGS = -c -Wall -Wextra -Werror

SOURCES = push_swap.c \
	stack_a.c stack_b.c stack_c.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar r $(NAME) $^

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@
	@echo compiled $<

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
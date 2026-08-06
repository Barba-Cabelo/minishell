# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/22 17:07:14 by cjunger-          #+#    #+#              #
#    Updated: 2026/08/06 22:25:41 by cjunger-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := minishell

SOURCES = 	minishell.c \
			tokenizer.c \
			token_utils.c \

OBJECTS = $(SOURCES:.c=.o)

FLAGS = -Wall -Wextra -Werror
CC = cc
RM = rm -f

LIBFT_NAME = ./libft/libft.a

all: $(NAME)

$(LIBFT_NAME):
			$(MAKE) -C ./libft/ bonus

$(NAME): $(OBJECTS)  $(LIBFT_NAME)
		$(CC) $(FLAGS) $(OBJECTS) $(LIBFT_NAME) -o $(NAME)

%.o: %.c minishell.h
		$(CC) $(FLAGS) -I . -I./libft/ -c $< -o $@

clean:
		$(MAKE) -C ./libft/ clean
		$(RM) $(OBJECTS)

fclean: clean
		$(MAKE) -C ./libft/ fclean
		$(RM) $(NAME)

re:	fclean all

.PHONY: all clean fclean re
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/22 17:07:14 by cjunger-          #+#    #+#              #
#    Updated: 2026/12/30 22:02:04 by cjunger-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := minishell

SOURCES = 	minishell.c \
			pipe.c \
# 			parser.c \
# 			utils.c \
# 			echo.c \

OBJECTS = $(SOURCES:.c=.o)

CFLAGS = -Wall -Wextra -Werror
LDFLAGS = -lreadline
CC = cc
RM = rm -f

LIBFT_NAME = ./libft/libft.a

all: $(NAME)

$(LIBFT_NAME):
			$(MAKE) -C ./libft/ bonus

$(NAME): $(OBJECTS)  $(LIBFT_NAME)
		$(CC) $(CFLAGS) $(OBJECTS) $(LDFLAGS) $(LIBFT_NAME) -o $(NAME)

%.o: %.c minishell.h
		$(CC) $(CFLAGS) -I . -I./libft/ -c $< -o $@

clean:
		$(MAKE) -C ./libft/ clean
		$(RM) $(OBJECTS)

fclean: clean
		$(MAKE) -C ./libft/ fclean
		$(RM) $(NAME)

re:	fclean all

.PHONY: all clean fclean re
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chehc <chehc@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/27 14:18:52 by tboutill          #+#    #+#              #
#    Updated: 2026/11/07 23:08:53 by chehc            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = get_next_line
HEADER = get_next_line.h

CFLAGS = -Wall -Wextra -Werror -g

SRCS = get_next_line.c ft_putstr.c ft_strlen.c ft_strjoin.c check_end_line.c append_buffer.c ft_substr.c ft_strchr.c ft_strdup.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

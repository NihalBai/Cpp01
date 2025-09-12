# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/12 14:07:16 by nbaidaou          #+#    #+#              #
#    Updated: 2025/09/12 14:07:17 by nbaidaou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CPP=g++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98

SRCS= main.cpp Harl.cpp

OBJS= $(SRCS:.cpp=.o)

NAME= harlFilter

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CPP) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

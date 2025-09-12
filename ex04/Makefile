# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/12 14:19:28 by nbaidaou          #+#    #+#              #
#    Updated: 2025/09/12 14:19:29 by nbaidaou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CPP = g++
CFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp replace.cpp
OBJ = $(SRC:.cpp=.o)

NAME = sed_for_losers

all : $(NAME)

$(NAME) : $(OBJ)
	$(CPP) $(CFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<  -o $@

clean:
	rm -f $(OBJ)
fclean : clean
	rm -f $(NAME)
re : fclean all
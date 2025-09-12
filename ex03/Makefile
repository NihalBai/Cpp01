# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/12 14:19:19 by nbaidaou          #+#    #+#              #
#    Updated: 2025/09/12 14:19:20 by nbaidaou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CPP = g++
CFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
OBJ = $(SRC:.cpp=.o)

NAME = human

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
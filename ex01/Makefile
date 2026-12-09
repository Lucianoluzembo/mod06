# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/09 16:13:52 by lluzembo          #+#    #+#              #
#    Updated: 2026/12/09 16:45:15 by lluzembo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = serialize

CXX= c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

INCLUDES = Data.hpp Serializer.hpp

SRC = Serializer.cpp main.cpp

OBJS = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJS): $(INCLUDES)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)
re: fclean all 

.PHONY:  all clean fclean re
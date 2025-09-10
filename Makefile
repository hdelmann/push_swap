# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2022/02/15 22:36:38 by hdelmann          #+#    #+#              #
#    Updated: 2022/12/08 11:52:09 by hdelmann         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap
SRC     = srcs/main2.c srcs/main3.c srcs/tri3.c srcs/tri2.c srcs/tri1.c srcs/fct_util.c srcs/fct1.c srcs/fct2.c srcs/fct3.c srcs/fct4.c srcs/ft_atoi.c srcs/ft_itoa.c srcs/ft_printf.c srcs/ft_putstr.c srcs/ft_split.c srcs/ft_strdup.c srcs/main.c
OBJ     = ${SRC:.c=.o}
CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -g
RM      = rm -f
all     : ${NAME}
.o : .c
		${CC} ${CFLAGS} -c $< -o $@
${NAME} : ${OBJ}
		${CC} ${OBJ} -o ${NAME}
clean   :
		${RM} ${OBJ}
fclean  : clean
		${RM} ${NAME}
re      : fclean all

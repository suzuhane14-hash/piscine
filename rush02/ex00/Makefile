# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/04 19:55:07 by katakano          #+#    #+#              #
#    Updated: 2026/04/08 10:55:40 by omito            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

//コンパイル作業を自動化するためのもの
NAME	= rush-02
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= main.c utils.c dict.c parse.c solve.c core.c
OBJS	= $(SRCS:.c=.o)　//cファイルからオプジェクトファイルをつくる

all: $(NAME)　//デフォルトのターゲットで、実行ファイルを作る。

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)　//oファイルを削除

fclean: clean　//完成した実行ファイルも完全に削除して、フォルダを初期状態に戻す
	rm -f $(NAME)　

re: fclean all

.PHONY: all clean fclean re

# オブジェクトファイル
# 「機械語」に翻訳した直後のファイル
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 17:56:44 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 13:08:10 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_str(char *str)
{
	int	n;

	n = 0;
	while (str[n] != '\0')
	{
		write (1, &str[n], 1);
		n++;
	}
	write (1, "\n", 1);
}

int	main(int argc, char *argv[])
{
	(void) argc;
	put_str(argv[0]);
}

//コマンドライン引数はmain関数の引数
// argcはコマンドライン引数の数文字列
// 配列argvにはコマンドライン引数が格納

//put_str(argv[0])でargvのコマンド０番目の中の文字列をwriteで出力している。

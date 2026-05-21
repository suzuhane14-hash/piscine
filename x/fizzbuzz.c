/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 03:11:40 by omito             #+#    #+#             */
/*   Updated: 2026/04/03 05:47:39 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// 1から100までの数を順に出力せよ。ただし、その数が3で割り切れるときは”Fizz”
// いう文字列を、5で割り切れるときは”Buzz”という文字列を、3と5のどちらでも割り切れるとき
// は”FizzBuzz”という文字列をそれぞれ数の代わりに出力せよ

#include <unistd.h>

// void

// void fizzbuzz (void)
// {
// 	int	i;
// 	char
// 	i = 1;
// 	while (i <= 9)
// 	{
// 		if (i % 3 = 0)
// 		{
// 			ft_
// 		}
// 		*fb = i + '0';


// 		i++;
// 		fb++;
// 	}
// 	i = 0;
// 	while(10 <= i && i <= 100)
// 	{
// 		n = i % 10   //１の位が取り出せる


// 	}



// 	 while
// 	 else
// 	 if//intをcharに変える
// }


void ft_nb(int i)
{
	int c;
	int d;

	c = i / 10;
	d = i % 10;

	   //けたをうごかしながら、１の位をwriteしていく。再帰で実質的には上の桁から書かれていく
	if (i > 9)
	{
		ft_nb (c);
	}
		d = d + '0';
		write (1, &d, 1);

}
int atoi(char *argv)
{
	int n;
	n = 0;
	int i;

	i = 0;

	while (argv[n] != '\0')
	{
		i = i * 10 + argv[n] - '0';
		n++;
	}
	return (i);
}
int main (int argc, char **argv)
{
	if (argc != 2)
	return (0);

	 int l;
	 l = atoi(argv[1]);



	int i;
	i = 1;
	while (i <= l)
	{
		if (i % 15 == 0)
		write (1, "FizzBuzz", 8);
		else if (i % 3 == 0)
		write (1, "Fizz", 4);
		else if (i % 5 == 0)
		write (1, "Buzz", 4);
		else
		ft_nb (i);
		write (1, "\n", 1);
		i++;
	}
//先にfizz とbazz、”FizzBuzzのじょうけんをを置き、最後にあてはまらないせいすうたちをおく
}
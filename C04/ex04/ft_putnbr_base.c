/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 19:40:11 by omito             #+#    #+#             */
/*   Updated: 2026/04/04 16:41:08 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//整数をベースシステムで標準出力に出力する関数

// baseが 0123456789なら１０進数として出力　
// 01なら2進数
// 0123456789ABCDEFなら１６進数
// poneyvifなら８進数

// まず無効な引数の排除
#include <unistd.h>

int	check_base1(char *base)
{
	int	a;
	int	b;

	a = 0;
	b = a + 1;
	if (base[0] == '\0' || base[1] == '\0')
		return (0);
	while (base[a] != '\0')
	{
		while (base[b] != '\0')
		{
			if (base [a] == base [b])
				return (0);
			b++;
		}
		a++;
		b = a + 1;
	}
	return (1);
}

int	check_base2(char *base)
{
	int	n;

	n = 0;
	while (base[n] != '\0')
	{
		if (base[n] == '-' || base[n] == '+' || base[n] == ' ')
			return (0);
		n++;
	}
	return (1);
}

void	ft_putnbr(long nbr_l, int base_length, char *base)
{
	int		c;
	int		d;
	long	i;

	i = nbr_l;
	c = i / base_length;
	d = i % base_length;
	if (i >= base_length)
	{
		ft_putnbr(c, base_length, base);
	}
	write (1, &base[d], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		n;
	int		base_length;
	long	nbr_l;

	nbr_l = nbr;
	base_length = 0;
	n = 0;
	check_base1(base);
	check_base2(base);
	if (check_base1(base) == 0 || check_base2(base) == 0)
		return ;
	if (nbr < 0)
	{
		write (1, "-", 1);
		nbr_l = -nbr_l;
	}
	while (base[n] != '\0')
	{
		base_length++;
		n++;
	}
	ft_putnbr(nbr_l, base_length, base);
}
// int main (void)
// {
// 	int n;
// 	char b[] = "0123456789";

// 	n = -137894;
// 	ft_putnbr_base (n, b);
// 	return (0);
// }
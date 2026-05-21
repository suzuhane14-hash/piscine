/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 11:30:30 by omito             #+#    #+#             */
/*   Updated: 2026/03/22 21:44:13 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb(void)
{
	char	a;

	a = '0';

	char	b;

	char	c;

	while (a <= '7')
	{
		b = '0';
		ft_putchar(a);
		while (a + 1 <= '8')
		{
			c = '0';
			ft_putchar(b);
			while (b + 1 <= '9')
			{
				ft_putchar(c);
				c++;
			}
			b++;
		}
		ft_putchar(46);
		ft_putchar(32);
	}
}

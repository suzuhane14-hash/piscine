/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 20:52:53 by cfukui            #+#    #+#             */
/*   Updated: 2026/03/26 16:51:33 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush0x(int x, int y, char str[6])
{
	int	c;

	c = 1;
	if (x <= 0 || y <= 0)
		return ;
	while (c <= x * y)
	{
		if (c == 1)
			ft_putchar(str[0]);
		else if (c == x)
			ft_putchar(str[1]);
		else if (c == x * y - x + 1)
			ft_putchar(str[2]);
		else if (c == x * y)
			ft_putchar(str[3]);
		else if (c < x || c > x * y - x)
			ft_putchar(str[4]);
		else if (c % x == 1 || c % x == 0)
			ft_putchar(str[5]);
		else
			ft_putchar(' ');
		if (c % x == 0)
			ft_putchar('\n');
		c++;
	}
}

void	rush(int x, int y)
{
	rush0x(x, y, "ACACBB");
}








// void	rush(int x, int y)
// {
// 	rush0x(x, y, "AACCBB");
// }

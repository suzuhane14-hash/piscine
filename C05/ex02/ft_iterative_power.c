/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:46:23 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:24:12 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	n;

	i = 0;
	n = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (i < power)
	{
		n = n * nb;
		i++;
	}
	return (n);
}

// int	main(void)
// {
// 	int	n;
// 	int	p;

// 	n = 2;
// 	p = 10;
// 	printf ("%dの%d乗は%d\n", n, p, ft_iterative_power(n, p));
// 	return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 14:51:04 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:24:25 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;

	i = 1;
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	while (nb > 1)
	{
		i = i * nb * (nb - 1);
		nb = nb - 2;
	}
	return (i);
}

// int	main(void)
// {
// 	int	n;

// 	n = 3;
// 	printf ("%d! = %d", n, ft_iterative_factorial(n));
// }

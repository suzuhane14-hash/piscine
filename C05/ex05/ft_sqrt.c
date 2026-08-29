/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 02:49:04 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 16:35:24 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i <= nb / i)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n;

// 	n = -1;
// 	printf ("%dの平方根の値は%d\n", n, ft_sqrt(n));

// 	n = 49;
// 	printf ("%dの平方根の値は%d\n", n, ft_sqrt(n));

// 	n = 2147483647;
// 	printf ("%dの平方根の値は%d\n", n, ft_sqrt(n));

// 	n = -2147483648;
// 	printf ("%dの平方根の値は%d\n", n, ft_sqrt(n));
// }

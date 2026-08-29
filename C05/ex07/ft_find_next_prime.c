/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 04:13:54 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:24:19 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_prime(int nb, int i)
{
	if (i > nb / i)
		return (1);
	if (nb % i == 0)
		return (0);
	return (check_prime(nb, i + 1));
}

int	ft_is_prime(int nb)
{
	if (nb == 0 || nb == 1 || nb < 0)
		return (0);
	return (check_prime (nb, 2));
}

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return (2);
	while (ft_is_prime(nb) == 0)
	{
		nb++;
	}
	return (nb);
}

// #include <stdio.h>

// int main(void)
// {
// 	int n;

// 	n = 2147483647;
// 	printf ("%d", ft_find_next_prime(n));
// }
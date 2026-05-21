/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 21:20:38 by omito             #+#    #+#             */
/*   Updated: 2026/03/22 12:28:54 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_alphabet(void)
{
	char	ca;

	ca = 'a';
	while (ca <= 'z')
	{
		ft_putchar(ca);
		ca++;
	}
}

// int	main(void)
// {
// 	ft_print_alphabet();
// 	return (0);
// }

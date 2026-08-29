/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 19:38:51 by omito             #+#    #+#             */
/*   Updated: 2026/04/03 10:23:38 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int atoi (char *str)
{
	int	sign;
	int i;

	sign = 1;
	i = 0;

	while (('\t' <= *str && *str <= '\r') || *str == ' ')
	{
		str++;
	}
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
		{
			sign = sign * - 1;
		}
		str++;
	}
	while (*str >= '0' && '9' >= *str)
	{
		i = i * 10 + *str - '0';

		str++;
	}
	return (i * sign);
}

int main (void)
{
	char test[] = "  -12345";
	atoi(test);
	printf ("%d", atoi(test));
}
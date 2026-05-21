/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 21:50:42 by omito             #+#    #+#             */
/*   Updated: 2026/04/03 00:37:16 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	atoi(char *str)
{
	int i;
	i = 0;
	int sign;
	sign = 1;

	while ((9 <= *str && 13 >= *str) || *str == ' ')
		str++;
	if (*str == '-' ||*str == '+')
	{
		if(*str == '-')
		sign = sign * - 1;
		str++;
	}
	while ('0' <= *str && *str <= '9')
	{
		printf ("%d\n", i);
		// i = i * 10 + *str - '0';
		i *= 10 ;
		i += *str - '0';    //今見たい文字列の１数字のアドレスをいれたい
		str++;
	}
	return (i * sign);
}
int main(void)
{
	char *test;
	test = "  -1237aas";
	atoi(test);
	printf ("%d", atoi(test));
}

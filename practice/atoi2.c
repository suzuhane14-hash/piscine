/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 00:37:52 by omito             #+#    #+#             */
/*   Updated: 2026/04/04 20:57:12 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int atoi(char *str)
{
	int i;
	i = 0;
	int sign;
	sign = 1;

while (('\t' <= *str && *str <= '\r') || *str == ' ')
{
	str++;
}
while (*str == '-' || *str == '+')
{
	if (*str == '-')
	{
		sign = sign * - 1;
	}
	str++;
}

while ('0' <= *str && '9' >= *str)
{
	i = i * 10;
	i = i + *str - '0';
	str++;
}
return (i * sign);
}

int main (void)
{
	char	test[] = "  -1234";
	atoi(test);
	printf ("%d", atoi(test));
}

//スペースが入ったとき０がでる
//符号が複数入った時弾かれてない

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   t.c                                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 17:03:51 by omito             #+#    #+#             */
/*   Updated: 2026/04/02 17:31:59 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

//examのatoiは符号が２つ以上あると０を返さなければいけない
//

int	atoi(char *str)
{
	int		sign;
	int		res;

	res = 0;
	while ((*str >= 9 && *str <= 13) || *str == 32) //
		str++;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && '9' >= *str)
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}

int main (void)
{
	char n[] = "  -123abcd";
	printf ("%d\n", atoi(n));
}
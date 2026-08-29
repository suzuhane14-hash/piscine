/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 20:14:02 by omito             #+#    #+#             */
/*   Updated: 2026/04/06 13:32:20 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_atoi(char *str)
{
	int		sign;
	int		res;

	res = 0;
	while ((*str >= 9 && *str <= 13) || *str == 32)
		str++;
	sign = 1;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	while (*str >= '0' && '9' >= *str)
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}

// int main (void)
// {
// 	char n[] = "   --+123abcd";
// 	printf ("%d\n", ft_atoi(n));
// }

// ______________________

// 説明ありバージョン

// int	ft_atoi(char *str)
// {
// 	int		sign;
// 	int		res;

// 	res = 0;
// 	while ((*str >= 9 && *str <= 13) || *str == 32)//
// 		*str++;
// 	sign = 1;
// 	while (*str == '+' || *str == '-')  //whileの範囲で＋、ーの部分を指定して符号の処理をしたい。
// 	{
// 		if (*str == '-')                //もしマイナスだったらsignの値（１）をマイナスにしておく
// 			sign = -sign;
// 		*str++;
// 	}

// 	while (*str >= '0' && '9' >= *str)
// 	{
// 		res = res * 10 + (*str - '0'); //文字列をintに変えながら×１０してresを更新していく
// 		str++;
// 	}
// 	return (ret * sign); //符号の処理結果を最後につける
// }
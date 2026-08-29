/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 13:57:03 by omito             #+#    #+#             */
/*   Updated: 2026/03/30 14:54:11 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	while (*str != '\0')
	{
		if (!((*str >= 'a' && *str <= 'z') || (*str >= 'A' && *str <= 'Z')))
		{
			return (0);
		}
		str++;
	}
	return (1);
}

// int	main(void)
// {
// 	char	*mojirethu1;

// 	mojirethu1 = "abCdefg";
// 	ft_str_is_alpha (mojirethu1);
// 	printf ("%d\n", ft_str_is_alpha(mojirethu1));
// 	return (0);
// }

// ____________________

// if (!((*str >= 'a' && *str <= 'z') || (*str >= 'A' && *str <= 'Z')))
// 括弧に注意

// 関数の戻り値（int)を最後mainでひょうじしたいとき
// printf ("%d\n", ft_str_is_alpha(mojirethu1));

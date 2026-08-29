/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 20:20:41 by omito             #+#    #+#             */
/*   Updated: 2026/03/31 20:42:03 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	char	*tmp;

	tmp = str;
	while (*str != '\0')
	{
		if (*str >= 'A' && 'Z' >= *str)
		{
			*str = *str + 32;
		}
		str++;
	}
	return (tmp);
}

// int main(void)
// {
// 	char	test[100] = "ABCDe";

// 	printf ("処理前は%s", test);
// 	ft_strlowcase(test);
// 	printf ("処理後は%s", ft_strlowcase(test));
// }
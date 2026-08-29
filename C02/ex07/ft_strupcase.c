/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 18:28:11 by omito             #+#    #+#             */
/*   Updated: 2026/03/31 20:19:34 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strupcase(char *str)
{
	char	*tmp;

	tmp = str;
	while (*str != '\0')
	{
		if (*str >= 'a' && 'z' >= *str)
		{
			*str = *str - 32;
		}
		str++;
	}
	return (tmp);
}

// int main (void)
// {
// 	char	test[100] = "abcDe";
// 	printf ("処理前は%s", test);
// 	ft_strupcase(test);
// 	printf ("処理後は%s", ft_strupcase(test));
// }
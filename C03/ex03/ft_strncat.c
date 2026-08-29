/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 14:56:05 by omito             #+#    #+#             */
/*   Updated: 2026/04/01 03:13:48 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	char			*tmp;

	tmp = dest;
	i = 1;
	while (*dest != '\0')
	{
		dest++;
	}
	while (i <= nb && *src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
		i++;
	}
	*dest = '\0';
	return (tmp);
}

// int	main(void)
// {
// 	unsigned int i;
// 	char	test1[100] = "Abareru";
// 	char	*test2;

// 	i = 3;
// 	test2 = "kunsei";

// 	printf ("処理前はtest1=%s,test2=%s\n", test1, test2);
// 	ft_strncat(test1, test2, i);
// 	printf ("処理後はtest1=%s", test1);
// }
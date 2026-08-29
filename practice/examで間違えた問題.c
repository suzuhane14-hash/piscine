/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   examで間違えた問題.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 11:12:20 by omito             #+#    #+#             */
/*   Updated: 2026/04/09 21:40:51 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

 #include <stdio.h>

 //与えられた文字列の大文字を小文字に、小文字を大文字にする。

 char	*ft_swap (char *str)
 {
	char *tmp;
	tmp = str;
	while (*str != '\0')
	{
		if (*str >= 'A' && 'Z' >= *str)
		{
			*str = *str + 32;
		}
		else if (*str >= 'a' && 'z' >= *str)
		{
			*str = *str - 32;
		}
		str++;
	}
	return (tmp);
}

int main (void)
{
	char test[] = "asBcd worqld qSSSqqq";
	printf ("%s", ft_swap (test));
}

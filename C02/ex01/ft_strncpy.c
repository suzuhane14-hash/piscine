/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 17:04:36 by omito             #+#    #+#             */
/*   Updated: 2026/03/30 21:35:19 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	char			*tmp;

	i = 0;
	tmp = dest;
	while (i < n && *src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
		i++;
	}
	while (i < n)
	{
		*dest = '\0';
		dest++;
		i++;
	}
	return (tmp);
}

// int main (void)
// {
// 	char	buffer[50];
// 	char	*original;
// 	unsigned int	n;

// 	original = "abcd";
// 	n = 10;
// 	printf ("コピー前は%s", original);
// 	ft_strncpy(buffer, original, n);
// 	printf ("コピー後はやっぱり%s", buffer);
// 	return (0);
// }

// strncpy関数は、文字列を安全にコピー
// strncpy関数との違いは、strcpy関数ではコピーする文字数を明示的に指定できるため、
// バッファオーバーフローを防止する重要な役割を果せる

// _______________________________________
// srcからdestへ最大n文字をコピーしている。

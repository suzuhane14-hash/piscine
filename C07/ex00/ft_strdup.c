/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 16:57:55 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 19:33:50 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *ft_strdup(char *src)
{
	int		len;
	char	*dest;
	char	*src_copy;
	int		i;

	len = 0;

	while (*src != '\0')
	{
		len++;
		src++;
	}
	dest = (char*) malloc ((len + 1) * sizeof (char));
	if (dest == NULL)
		return (NULL)
	i = 0;
	while (i < len)
	{
		dest[i] = src_copy[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int main(void)
{
	char *str;

	str = ft_strdup("森へ帰ろう");
	if (str == NULL)
		return (0);
	printf ("%s\n", str);

	free (str);
	return (0);
}



// strcpyのコピー先の文字列が指定されていないバージョン。
// 与えられていないので、必要な分だけmallocでメモリを確保しなければならない。

// char	*strdup(char *src)
// {
// 	int		i;
// 	int		len;
// 	char	*dest;
// 	char	*src_copy;

// 	len = 0;
// 	src_copy = src;
// 	while (*src)
// 	{
// 		len++;
// 		src++;
// 	}
// 	dest = (char *)malloc((len + 1) * sizeof(char)); destに空き領域をコピー
// 	if (dest == NULL)
// 		return (NULL);
// 	i = 0;
// 	while (i < len)
// 	{
// 		dest[i] = src_copy[i];
// 		i++;
// 	}
// 	dest[i] = '\0';
// 	return (dest);
// }

// 文字列の長さを測る: while (*src) で文字数をカウント。

// メモリを確保する: malloc で (len + 1) バイト（終端文字 \0 を含む分）を確保。

// 文字列をコピーする: src_copy を使って一文字ずつ dest へ写し、最後に \0 を付与。
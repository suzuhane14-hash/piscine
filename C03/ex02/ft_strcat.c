/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 12:34:36 by omito             #+#    #+#             */
/*   Updated: 2026/04/01 03:12:40 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	char	*tmp;

	tmp = dest;
	while (*dest != '\0')
	{
		dest++;
	}
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (tmp);
}

// int	main(void)
// {
// 	char	test1[200] = "生麦生米";
// 	// char	*test1　ではzsh: segmentation fault (core dumped)のエラーがでる
// 	// スタック領域を確保したいとは何なのか？

// 	char	*test2;

// 	test2 = "生卵";
// 	printf ("処理前はtest1=%s\ntest2=%s\n", test1, test2);
// 	ft_strcat(test1, test2);
// 	printf ("処理後は%s", test1);
// }

// ______________________________
// strcatは２つの文字列を結合する関数。dest(destination)の末尾にsrc(source)を結合。
// 結合した末尾にヌル文字を追加することを忘れない！！

// src の最初の文字は、dest のヌル文字の位置に上書きされるべき

// *tmpで*destの先頭の住所をコピー
// ft_strcat のプロトタイプは char * 型を返す。

// destのポインタに結合後の文字列があるので、printf ("処理後は%s", test1)

// mainの「zsh: segmentation fault (core dumped)」のエラー

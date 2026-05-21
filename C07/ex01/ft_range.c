/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 21:06:21 by omito             #+#    #+#             */
/*   Updated: 2026/04/08 22:05:21 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		i;
	int		*t;

	if (min > max)
		return (NULL);
	t = (int *)malloc(sizeof (int) * (max - min));
	if (!t)
		return (NULL);
	i = 0;
	while (min + i < max)
	{
		t[i] = min + i;
		i++;
	}
	return (t);
}

// #include <stdio.h>

// int main (void)
// {
// 	int min = 1;
// 	int max = 4;
// 	int i;
// 	int *result = ft_range(min, max);

// 	i = 0;
// 	while (i < max - min)
// 	{
// 		printf("%d", result[i]);
// 		i++;
// 	}
// }

// 引数と戻り値: int min, int max を受け取り、int*（配列の先頭アドレス）を返します。
// 範囲チェック: min が max 以上の場合、配列が作成できないため NULL を返します。
// メモリ確保: malloc を使用して、必要な要素数（max - min）分のメモリをヒープ領域に確保します。
// 値の代入: min から順に max - 1 までの値を配列に格納します。
// メモリの解放: 呼び出し側で free(result) を行い、メモリリークを防ぎます。

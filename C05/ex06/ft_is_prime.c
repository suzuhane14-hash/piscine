/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 03:29:41 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:25:05 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	chack_prime(int nb, int i)
{
	if (i > nb / i)
		return (1);
	if (nb % i == 0)
		return (0);
	return (chack_prime(nb, i + 1));
}

int	ft_is_prime(int nb)
{
	if (nb == 0 || nb == 1 || nb < 0)
		return (0);
	return (chack_prime (nb, 2));
}

// #include <stdio.h>

// int main(void)
// {
// 	int n;

// 	n = -2;
// 	printf ("%d", ft_is_prime(n));
// }

// i*iまで調べたら約数のペアをすべてチェックできる

// i の一連の動き（シミュレーション）
// nb = 7（素数）の場合で、i がどう変化するかを追いかけてみましょう。
// 最初は ft_is_prime から check_prime(7, 2) が呼ばれます。

// 1回目: i = 2

// 2 > 7 / 2 (2 > 3) は False。

// 7 % 2 == 0 は False（余り1）。

// 次の i (3) を連れて自分を呼ぶ：check_prime(7, 3)

// 2回目: i = 3

// 3 > 7 / 3 (3 > 2) は True!

// ここで return (1) が走り、**「7は素数だ！」**と確定します。
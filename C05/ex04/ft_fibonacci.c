/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 02:24:19 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:24:00 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index) // 数列の何番目か？
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	i;

// 	i = 5;
// 	printf ("%d", ft_fibonacci(i));
// }

// 3. 頭の中のシミュレーション（index = 3 の場合）
// fib(3) を呼ぶ。

// fib(2) + fib(1) を計算しようとする。

// fib(2) はさらに fib(1) + fib(0) を計算しようとする。

// fib(1) は 1 を返し、fib(0) は 0 を返す。

// fib(2) の結果が 1 + 0 = 1 と確定する。

// 最初に残っていた fib(1) も 1 を返す。

// 最終的に 1 (fib 2の結果) + 1 (fib 1の結果) = 2 となる。
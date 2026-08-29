/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 15:54:27 by omito             #+#    #+#             */
/*   Updated: 2026/04/07 12:24:32 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	int	i;

	i = 1;
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	if (nb > 1)
	{
		i = nb * ft_recursive_factorial(nb -1);
	}
	return (i);
}

// #include <stdio.h>

// int main (void)
// {
// 	int n;

// 	n = 4;
// 	ft_recursive_factorial(n);
// 	printf ("%d! = %d\n", n, ft_recursive_factorial(n));
// }

// ＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿＿
// 呼び出し (3): ft_recursive_factorial(3) が呼ばれる。

// 3 > 1 なので、3 * ft_recursive_factorial(2) の計算結果を待つ状態になる。

// 呼び出し (2): ft_recursive_factorial(2) が呼ばれる。

// 2 > 1 なので、2 * ft_recursive_factorial(1) の計算結果を待つ状態になる。

// 停止条件 (1): ft_recursive_factorial(1) が呼ばれる。

// nb == 1 なので、return (1) が実行される。ここで初めて「具体的な値」が確定する。

// 回収 (2へ戻る): 確定した 1 が 2 * (1) に入り、2 が確定して戻る。

// 回収 (3へ戻る): 確定した 2 が 3 * (2) に入り、最終結果 6 が戻る
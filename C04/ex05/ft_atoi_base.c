/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 16:16:13 by omito             #+#    #+#             */
/*   Updated: 2026/04/06 22:03:46 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_check_base(char *base)
{
	int	n;
	int	m;

	n = 0;
	m = n + 1;
	if (base[0] == '\0' || base[1] == '\0')
		return (0);
	while (base[n] != '\0')
	{
		while (base[m] != '\0')
		{
			if (base[n] == base[m])
				return (0);
			m++;
		}
		if (base[n] == '-' || base[n] == '+')
			return (0);
		if (base[n] == ' ' || (base[n] >= '\t' && '\r' >= base[n]))
			return (0);
		n++;
		m = n + 1;
	}
	return (1);
}

int	ft_base_length(char *base)
{
	int	n;

	n = 0;
	while (base[n] != '\0')
	{
		n++;
	}
	return (n);
}

int	ft_index(char str, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (str == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi(char *str, int base_length, char *base)
{
	int	i;
	int	sign;
	int	n;
	int	ind;

	i = 0;
	sign = 1;
	n = 0;
	while ((*str >= 9 && 13 >= *str) || *str == ' ')
		++str;
	while (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = sign * -1;
		str++;
	}
	while (ft_index(*str, base) != -1)
	{
		ind = ft_index (*str, base);
		i = (i * base_length) + ind;
		str++;
	}
	return (sign * i);
}

int	ft_atoi_base(char *str, char *base)
{
	int	base_length;

	if (ft_check_base(base) == 0)
		return (0);
	base_length = ft_base_length(base);
	return (ft_atoi(str, base_length, base));
}

// #include <stdio.h>

// int main(void)
// {
// 	char	s[] = "   --17";
// 	char	b[] = "0123456789abcdef";

// 	ft_atoi_base(s, b);

// 	printf ("%d\n", ft_atoi_base(s, b));
// }

// ______________________
//base hex 123456789ABCDE
//「base文字列の何番目か」と「欲しいint(整数）」がリンクしている

	// index = ft_index(base, &str[n]);
	// while (index != -1)
	// {
	// 	i = i * base_length + index;
	// 	n++;
	// }
	// return (sign * i);

// は、ft_indexでstr[n]の文字がベース文字列に何番目に当たるかを調べてindexに代入

// strの文字列に、ベースに無い文字が出てくるまでwhileを回す

// i を base_length 倍することで1桁左にずらし（桁上げ）、そこに新しく見つけた数値 index を足し合わせる

// n++で次の文字に進む

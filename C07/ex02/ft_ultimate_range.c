/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 22:08:11 by omito             #+#    #+#             */
/*   Updated: 2026/04/08 23:34:45 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_range(int *ret, int min, int max)
{
	int	i;
	int	j;

	i = min;
	j = 0;
	while (i < max)
	{
		ret[j] = i;
		i++;
		j++;
	}
	return (j);
}

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*ret;
	int	size;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	ret = (int*) malloc(sizeof(int) * size);
	if (!ret)
	{
		*range = NULL;
		return (-1);
	}
	ft_range(ret, min, max);
	*range = ret;
	return (size);
}

int	main(void)
{
	int min = 2;
	int max = 5;
	int *p;
	int temp = ft_ultimate_range(&p, min, max);
	return (size);
}

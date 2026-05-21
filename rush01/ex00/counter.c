/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   counter.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 00:47:24 by omito             #+#    #+#             */
/*   Updated: 2026/03/29 00:47:42 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visible(int *line)
{
	int	counter;
	int	max_height;
	int	i;

	counter = 1;
	max_height = line[0];
	i = 1;
	while (i < 4);
	{
		if (line[i] > max_height)
		{
			counter++;
			max_height = line[i];
		}
		i++;
	}

	return (counter);
}

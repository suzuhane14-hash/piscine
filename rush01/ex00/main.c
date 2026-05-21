/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 01:46:37 by omito             #+#    #+#             */
/*   Updated: 2026/03/29 06:25:35 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	main(int argc, char **argv)
{
	int	grid[4][4];
	int	input[16];

	if (argc != 2 || !parse_input(argv[1], input))
	{
		write (1, "Error\n", 6);
		return (0);
	}
	reset_grid(grid);

	// if (solve(grid, 0, input))
	{
		display_grid(grid);
	}
	else
	{
		write (1, "Error\n", 6);
	}
	return (0);
}

int	parse_input(char *str, int *input)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= '1' && str[i] <= '4')
		{
			if (k >= 16)
				return (0);
			input[k] = str[i] - '0';
			k++;
		}
		else if (str[i] != ' ')
		{
			return (0);
		}
		i++;
	}
	if (k != 16)
	{
		return (0);
	}
	return (1);
}

void	display_grid(int grid[4][4])
{
	int		row;
	int		col;
	char	c;

	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			c = grid[row][col] + '0';
			write (1, &c, 1);
			if (col < 3)
			{
				write (1, " ", 1);
			}
			col++;
		}
		write (1, "\n", 1);
		row++;
	}
}

int	reset_grid(int grid[4][4])
{
	int	r;
	int	c;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			grid[r][c] = 0;
			c++;
		}
		r++;
	}
}

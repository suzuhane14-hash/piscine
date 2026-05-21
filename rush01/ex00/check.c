/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 17:37:40 by omito             #+#    #+#             */
/*   Updated: 2026/03/29 05:58:58 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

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

int	count_visible(int *line);

int	check_all_cols_up(int grid[4][4], int input[16])
{
	int	temp[4];
	int	row;
	int	col;
	int	i;

	col = 0;
	i = 0;
	while (col < 4)
	{
		row = 0;
		while (row < 4)
		{
			temp[row] = grid[row][col];
			row++;
		}
		if (count_visible(temp) != input[i])
		{
			return (0);
		}
		col++;
		i++;
	}
	return (1);
}

int	check_all_col_down(int grid[4][4], int input[16])
{
	int	temp[4];
	int	row;
	int	col;
	int	i;

	col = 0;
	i = 4;
	while (col < 4)
	{
		row = 0;
		while (row < 4)
		{
			temp[row] = grid[3 - row][col];
			row++;
		}
		if (count_visible(temp) != input[i])
		{
			return (0);
		}
		col++;
		i++;
	}
	return (1);
}

int	check_all_rows_left(int grid[4][4], int input[16])
{
	int	row;
	int	i;

	row = 0;
	i = 8;
	while (row < 4)
	{
		if (count_visible(grid[row]) != input[i])
		{
			return (0);
		}
		row++;
		i++;
	}
	return (1);
}

int	check_all_rows_right(int grid[4][4], int input[16])
{
	int	temp[4];
	int	row;
	int	col;
	int	i;

	row = 0;
	i = 12;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			temp[col] = grid[row][3 - col];
			col++;
		}
		if (count_visible(temp) != input[i])
		{
			return (0);
		}
		row++;
		i++;
	}
	return (1);
}

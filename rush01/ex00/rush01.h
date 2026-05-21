/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 02:54:33 by omito             #+#    #+#             */
/*   Updated: 2026/03/29 02:54:48 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>

/* validation.c の中身 */
int  count_visible(int *line);
int  check_all_cols_up(int grid[4][4], int input[16]);
int  check_all_cols_down(int grid[4][4], int input[16]);
int  check_all_rows_left(int grid[4][4], int input[16]);
int  check_all_rows_right(int grid[4][4], int input[16]);

/* solver.c の中身 */
int  is_grid_valid(int grid[4][4], int input[16]);
int  is_safe(int grid[4][4], int row, int col, int num);
int  solve(int grid[4][4], int pos, int input[16]);

/* utils.c や main.c の中身 */
void display_grid(int grid[4][4]);

#endif

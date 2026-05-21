/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check (解説あり).c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 17:37:40 by omito             #+#    #+#             */
/*   Updated: 2026/03/29 01:44:48 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



// この関数の前に重複なくビルの高さを並べたい（数独）

// count_visible関数で見えるビルの個数のカウンターを導き出して返す
int 	count_visible(int *line)
{
	int	counter;
	int	max_height;

	counter = 1;
	max_height = line[0];
	int i;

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
// line[]はビルの高さの配列
// line[0]=一番目のグリットのビルの高さ
// ...
// line[3]=四番目のグリットのビルの高さ


// 上記の関数を上下左右方向に走らせたい

// 準備段階として、実行時に引数として渡される１６個の数字を配列の箱に格納していく

// input[0]~[3]   col1top~col4top
// input[4]~[7]   col1bottom~col4bottom
// input[8]~[11]  row1left~row4left
// input[12]~[15] row1right~row4right
// おそらくここの[]内の数字をシラザワさんの関数でnを用いて表せる？

// まず各row(横方向)について、「左からみた数」と「右からみた数」が正しいかチェックしたい

// 既に重複なく並べた４×４のグリットと、実行時に引数として渡された１６個の数字の配列を引数として入れてスタート

// check_col_up関数
// count topから下に向かって見ていった時の4グリットのcountが対応するinputの値と等しいかチェックをしている。
int	check_all_col_up(int grid[4][4], int input[16])
{
	int temp[4];
	int row;
	int	col;
	int	i;

	cal = 0;
	i = 0;
	while (col < 4)      //外側のループ：縦0列目から3列目まで回す
	{
		row = 0;
		while (row < 4)    //内側のループ：横0列目から3列目まで回す
		{
			temp[row] = grid[row][col];
			row++;
		}
		if (count_visible(temp) != input[i]);
		{
			return (0);   // 1箇所でも違えば即座に失敗
		}
		col++;
		i++;
	}
	return (1);  // すべての列(0〜3)が合格なら成功

}

// ＜whileの中のwhileでやっていること＞
// grid の中では 縦に並んでいる数字 を 1つずつ取り出して,
// それを temp という 新しい横一列の配列 に順番に並べ直している。
// ＝即席で縦列のグリットの中の数字を配列tempで並べている。

// col（縦列）を固定して、row（横列）を 0, 1, 2, 3 と増やす。

// ＜if〜＞
// もし見えるビルの個数のカウンターとターミナルから流し込まれた見えるビルの個数の指定値
// が一致してなかったら失敗なので戻る、成功なら次のcol(縦列)に進んで処理を繰り返す。



// count bottomから上に向かって見ていった時のグリットのチェックをしている。

int	check_all_col_down(int grid[4][4], int input[16])
{
	int	temp[4];
	int	row;
	int col;
	int i;

	col = 0;
	i = 4;
	while (col < 4)
	{
		row = 0;
		while (row < 4)        //★重要：colDownの目標値は input[4]〜[7] に入っている
		{
			temp[row] = grid[3 - row][col];
			row++;
		}
		if (count_visible(temp) != input[i])
		{
			return(0);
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
	i = 8; // ★重要：rowLeftの目標値は input[8]〜[11] に入っている
	while (row < 4)
	{
		// grid[row] は「row行目の4つの数字」を指す配列としてそのまま渡せる
		// 左から見る＝配列の0番目から順に見るということなので、そのまま count_visible に入れる
		if (count_visible(grid[row]) != input[i])
		{
			return (0); // 目標値と違えば失敗
		}
		row++;
		i++;
	}
	return (1); // すべての行が合格なら成功
}
int check_all_rows_right(int grid[4][4], int[16])
{
	int	temp[4];
	int	row;
	int	col;
	int	i;

	row = 0;
	i = 12;  // ★重要：rowRightの目標値は input[12]〜[15] に入っている
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			// 右から見たいので、grid[row][3]（一番右）から順にtempに入れる
			// colが0のとき：grid[row][3-0] = grid[row][3]（一番右）
			// colが1のとき：grid[row][3-1] = grid[row][2]
			// colが3のとき：grid[row][3-3] = grid[row][0]（一番左）
			temp[col] = grid[row][3 - col];
			col++;
		}
		if (count_visible(temp) != input[i])
		{
			return (0);
		}
		row++; // ★重要：次の「行」に進む
		i++; // 次の「目標値」に進む
	}
	return (1);
}
４つのチェック関数をひとつにまとめて再帰関数で使いやすくしたい

int	is_grid_valid(int grid[4][4], int input[16])
{
	if (!check_all_cols_up(grid, input)) return (0);
	if (!check_all_cols_down(grid, input)) return (0);
	if (!check_all_rows_left(grid, input)) return (0);
	if (!check_all_rows_right(grid, input)) return (0);
	return (1);
}
// if (!check_all_cols_up(grid, input)) という書き方は、
// 「チェックが失敗（0）だったら、 このグリッド全体の判定も失敗（0）として終わらせる」
// 例えば、１つ目のチェック関数（check_all_cols_up）が失敗だったら残り３つは実行すらされない。

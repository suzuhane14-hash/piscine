/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 19:57:09 by katakano          #+#    #+#             */
/*   Updated: 2026/04/06 12:21:06 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	is_valid_num(char *str)//コマンドライン引数が正の数かどうか
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	check_args(int ac, char **av, char **dict_f, char **num)//コマンドライン引数が１つか２つならok　1個だったらデフォルトの辞書、2個だったら指定した辞書を使う
{
	if (ac == 2)
	{
		*dict_f = "numbers.dict";
		*num = av[1];
		return (1);
	}
	if (ac == 3)
	{
		*dict_f = av[1];
		*num = av[2];
		return (1);
	}
	return (0);
}

int	main(int ac, char **av)
{
	char	*d_file;　// 辞書ファイルのパス（"numbers.dict" など）を入れる
	char	*num;// 変換したい数字（"42" など）を入れる
	char	*content;// ファイルから読み込んだ生のテキストデータを入れる
	t_dict	*dict;// 構造体として整理された辞書データを入れる

	if (!check_args(ac, av, &d_file, &num) || !is_valid_num(num)) //コマンドライン引数の数が正しいか（1個か2個か）を確認し、d_file と num に適切な値をセット。
	{
		ft_putstr("Error\n");
		return (1);//１は異常終了
	}
	content = read_file(d_file);
	if (!content)
	{
		ft_putstr("Dict Error\n");
		return (1);
	}
// 	read_file: 指定された辞書ファイルを開き、その中身を一つの長い文字列として malloc したメモリに読み込みます。

// エラー処理: ファイルが開けなかったり読み込めなかったら "Dict Error\n" を出します。
	dict = parse_dict(content);//構造体に辞書ファイルの中の数字部分と文字部分を取り出してペアを作って整理して保存
	free(content);　//contentの役目は終わったのでメモリー開放
	if (!dict || !dict[0].nb)　//dictが存在しなかったり空だったらエラーを返す
	{
		ft_putstr("Dict Error\n");
		return (1);
	}
	process_number(num, dict);//3桁ずつ切り出して翻訳していく
	ft_putstr("\n");//全部の単語が出力され終わったら、改行
	free_dict(dict);//構造体のメモリーを開放
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 19:55:58 by katakano          #+#    #+#             */
/*   Updated: 2026/04/05 16:08:07 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

char	*read_file(char *file)//numbers.dictというファイルから文字列に変換
{
	int		fd;  //fd=出力の出し方　今回はnumbers.dictを指す
	int		ret;　//read関数が実際に読み込んたバイト数（何文字読んだか）
	char	*buf; //読み込んだデータを一時的に保存するポインタ

	fd = open(file, O_RDONLY);　//numbers.dictというファイルを開く
	if (fd < 0)                 //もしファイルが開けなかったらnull
		return (NULL);
	buf = malloc(sizeof(char) * 65536);//辞書の内容を保存するために、malloc関数で65536バイトの領域を確保
	if (!buf)　　　　　　　　//malloc失敗だったら
		return (NULL);　　　//null

	ret = read(fd, buf, 65535);//numbers.dictから最大65535バイトをbuf に書き込み（最後にヌル文字いれたいので65536-1）
	　　　　　　　　　　　　　//retに読み込めた文字数が入る
	close(fd);                //openしたら閉じる必要があるよ

	if (ret <= 0)　　　　　　//もしなにも読んでなかったら確保したメモリーを開放してnull
	{
		free(buf);
		return (NULL);
	}
	buf[ret] = '\0'; //*bufは文字列にしたいから最後にヌル文字
	return (buf);　　//文字列の先頭アドレスを返す
}

char	*get_dict_val(t_dict *dict, char *nb)　//文字列に変換した辞書を「使う」フェーズ
{
	int	i;

	i = 0;
	while (dict[i].nb)
	{
		if (ft_strcmp(dict[i].nb, nb) == 0)　//辞書を０〜順番に見て、nbと一致したら英字を返す
			return (dict[i].val);
		i++;
	}
	return (NULL);　// なかったらnull
}

void	free_dict(t_dict *dict) //dic中のmallocをfreeで解放
{
	int	i;

	i = 0;
	if (!dict)
		return ;
	while (dict[i].nb)
	{
		free(dict[i].nb);
		free(dict[i].val);
		i++;
	}
	free(dict);
}

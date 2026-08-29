/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 19:56:35 by katakano          #+#    #+#             */
/*   Updated: 2026/04/06 12:37:28 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

void	print_w(char *w, int *f)//適切なタイミングでスペースをいれる関数
//w= 出力したいval（英文字）　
// f=書き始めに空白を入れずに、その次の文字列と文字列の間に空白を入れるための便利グッズ
//（*f == ０ のとき単語と単語の間にスペースをいれる）
{
	if (!w)
		return ;
	if (!*f)
		write(1, " ", 1);
	ft_putstr(w);//単語本体（fortyなど）出力
	*f = 0;// 一度出力したらフラグを0にし「次からはスペースが必要」と伝える
}

void	print_pow(int len, t_dict *dict, int *f)//thousand ,millionの単位をその場で作って出力したい
{
	char	*s;
	int		i;

	s = malloc(len + 2);// '1' + '0'がlen個 + ヌル終端のメモリを確保
	if (!s)
		return ;
	s[0] = '1';// 先頭を '1' にする
	i = 1;
	while (i <= len)// lenの数だけ '0' を並べる
		s[i++] = '0';
	s[i] = '\0';// 文字列を完成させる
	print_w(get_dict_val(dict, s), f);// 辞書から "thousand" 等を引いて出力
	free(s);
}

void	s_hund(char *s, t_dict *dict, int *f)　//もしstep==3なら作動　　一番左の100の位の部分を出力（１００= one hundred)
{
	char	t[2];

	if (s[0] == '0')// 百の位が0（例: 023）なら何もせず終了
		return ;
	t[0] = s[0];// 百の位の数字（例: '1'）を取り出す
	t[1] = '\0';// 長さ1の文字列にする（例: "1"）
	print_w(get_dict_val(dict, t), f);// "one" を出力
	print_w(get_dict_val(dict, "100"), f);// "hundred" を出力
}

int	s_tens(char *s, int l, t_dict *dict, int *f)lは今処理しているカタマリの長さ（1〜3） l=step
{
	char	t[3];

	if (l >= 2 && s[l - 2] == '1') //s[l]が終端文字　10〜19 の場合
	{
		t[0] = s[l - 2];、「右から数えて2番目（十の位）」
		t[1] = s[l - 1];「右か数えて1番目（一の位）
		t[2] = '\0';ヌル文字加えて数字の配列の完成
		print_w(get_dict_val(dict, t), f);数字にリンクした英語が出る
		return (1);// 1桁目まで読み終わったので「完了(1)」を返す
	}
	if (l >= 2 && s[l - 2] >= '2')//20以上の場合
	{
		t[0] = s[l - 2];
		t[1] = '0';
		t[2] = '\0';
		print_w(get_dict_val(dict, t), f);
	}
	return (0);//一桁目がまだ出力されてないので未完了(0）をかえす
}

void	solve_chunk(char *s, int len, t_dict *dict, int *f)//「123」という3桁の数字を、「one hundred twenty three」と翻訳する担当
{
	char	t[2];

	if (len == 3)//もしstepが３あったら
		s_hund(s, dict, f);// まず「百の位」を処理　: "one hundred"
	if (s_tens(s, len, dict, f))//実行しつつ条件提示（もし一桁目が出力されてないなら一桁目を出す処理を加える）
		// もし１０〜１９で完了していたら、
        return ;                 // ここで終了（"thirteen" で終わり
	if (s[len - 1] != '0')//残りの１の位の処理をここでする
	// 0以外の時だけ（例: "forty zero" と言わないため
	{
		t[0] = s[len - 1];// 一の位の数字をコピー
		t[1] = '\0';　　//ヌル文字
		print_w(get_dict_val(dict, t), f);１の位の英語を出力
	}
}

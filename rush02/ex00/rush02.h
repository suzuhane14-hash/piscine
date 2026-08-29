/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 19:55:25 by katakano          #+#    #+#             */
/*   Updated: 2026/04/06 12:12:11 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H  //「イフエヌデフ」もし RUSH02_H という名前がまだ作られていなかったら
# define RUSH02_H //それを定義しろ

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h> //openのヘッダーファイル

typedef struct s_dict //「数字」と「その読み方（英語）をセットにして保存
{
	char	*nb;　//dict[i].nb: 数字
	char	*val; //dict[i].val:読み方　数字と読み方をリンクさせている
}	t_dict;

void	ft_putstr(char *str);
int		ft_strlen(char *str);
int		ft_strcmp(char *s1, char *s2);
char	*ft_strndup(char *src, int n);

char	*read_file(char *file);
t_dict	*parse_dict(char *str);
char	*get_dict_val(t_dict *dict, char *nb);
void	free_dict(t_dict *dict);

void	print_w(char *w, int *f);
void	print_pow(int len, t_dict *dict, int *f);
void	solve_chunk(char *s, int len, t_dict *dict, int *f);
void	process_number(char *s, t_dict *dict);

#endif//定義修了
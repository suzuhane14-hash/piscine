/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_taisaku.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omito <omito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 23:42:18 by omito             #+#    #+#             */
/*   Updated: 2026/04/09 23:18:33 by omito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

// int main(void)
// {
// 	write (1, "a\n" , 2);
// 	return (0);
// }




// void ft_countdown(void)
// {
// 	char i;

// 	i = '9';
// 	while ('0' <= i && i <= '9')
// 	{
// 		write (1, &i, 1);
// 		i--;
// 	}
// 	write (1, "\n", 1);
// }
// int main(void)
// {
// 	ft_countdown();
// 	return (0);
// }

// void    ft_print_numbers(void)
// {
// 	char i;
// 	 i = '0';
// 	 while ('0' <= i && i <= '9')
// 	 {
// 		write(1, &i, 1);
// 		i++;
// 	 }
// }

// int length(char *str)
// {
// 	int i;

// 	i = 0;
// 	while (str[i] != '\0')
// 		i++;
// 	return (i);
// }

// char    *ft_strrev(char *str)
// {
// 	int size;
// 	int n;
// 	char tmp;

// 	size = length(str);
// 	n = 0;

// 	while (n < size/ 2)
// 	{
// 		size = length(str);
// 		tmp = str[n];
// 		str[n] = str[size -n -1];
// 		str[size -n -1] = tmp;
// 		n++;
// 	}
// 	return (str);
// }


// int main(void)
// {
// 	char c[] = "abcd";
// 	printf ("%s", ft_strrev(c));
// 	return (0);
// }

// void	ft_putstr(char *str)


// void put_nbr (int nb)
// {
// 	char str;

// 	if (nb == -2147483648)
// 		{write (1, "-2147483648", 11);
// 		return ;
// 		}

// 	if (nb < 0)
// 	{	write (1, "-", 1);
// 		nb = nb * -1;
// 	}

// 	if (nb >= 10)
// 		put_nbr(nb / 10);
// 	str = (nb % 10) +'0';
// 	write (1, &str, 1);
// }


// void fizzbuzz (void)
// {
// 	int	n;

// 	n = 1;
// 	while (n <= 100)
// 	{
// 	if (n % 15 == 0)
// 		write (1, "fizzbuzz", 8);
// 	else if (n % 5 == 0)
// 		write (1, "fizz", 4);
// 	else if (n % 3 == 0)
// 		write (1, "buzz", 4);
// 	else
// 		put_nbr(n);
// 	write (1, "\n", 1);
// 	n++;
// 	}
// }

// int main (void)
// {
// 	int a;
// 	a = -1000;
// 	put_nbr (a);
// 	// fizzbuzz ();
// 	return (0);
// }

// void    ft_putstr(char *str)
// {
// 	int n;
// 	n = 0;
// 	while (str[n] != '\0')
// 	{
// 		write (1, &str[n], 1);
// 		n++;
// 	}
// }
// int main(void)
// {
// 	char str[] = "123456";
// 	ft_putstr(str);
// }


// interval_spaces.subject.tx

// int main (int argc, char *argv[])
// {
// 	int n;

// 	n = 0;
// 	if (argc != 2)
// 		{
// 			write (1, "\n", 1);
// 			return (0);          //まちがえた
// 		}

// 	while (argv[1][n] != '\0')
// 	{
// 		write (1, &argv[1][n], 1);
// 		if (argv[1][n + 1] != '\0') //まちがえＴ
// 			write (1, " ", 1);
// 		n++;
// 	}
// }

//odd.subject.txｔ

// int main(void)
// {
// 	write (1, "13579\n", 6);
// }

//rev_print.subject.txt

// void rev_print (char *str)
// {
// 	int size;
// 	int n;
// 	char tmp;

// 	size = 0;
// 	n = 0;
// 	while(str[n] != '\0')
// 		{	size++;
// 			n++;
// 		}
// 	n = 0;
// 	while (n < size / 2)//まちがえた
// 	{
// 		tmp = str[n];
// 		str[n] = str[size -n -1];
// 		str[size -n -1] = tmp;
// 		n++;
// 	}
// 	n = 0;
// 	while (str[n] != '\0')
// 	{
// 		write (1, &str[n], 1);
// 		n++;
// 	}
// 	write (1, "\n", 1);
// }

// int main (void)
// {
// 	char s[] = "123456";
// 	rev_print (s);
// 	return (0);
// }

// void	write_string(char *str)
// {
// 	int n;

// 	n = 0;
// 	while (str[n] != '\0')
// 	{
// 		write (1, &str[n], 1);
// 		n++;
// 	}
// }
// int main(void)
// {
// 	char c[] = "12334";

// 	write_string(c);
// }

// int    ft_strcmp(char *s1, char *s2)
// {
// 	int n;

// 	n = 0;
// 	while (s1[n] == s2[n] && (s1[n] != '\0' && s2[n] != '\0'))//全部かつで大丈夫
// 	{
// 		n++;
// 	}
// 	return ((unsigned char) s1[n] -(unsigned char) s2[n]);//間違えた　unsignedの括弧不足
// }

// int main (void)
// {
// 	char a[] = "abc";
// 	char b[] = "abd";

// 	 printf ("%d", ft_strcmp(a, b));//まちがえ
// }

// char    *ft_strcpy(char *s1, char *s2)
// {
// 	int n;
// 	n = 0;
// 	char tmp;
// 	while (s2[n] != '\0')
// 	{
// 		tmp = s2[n];
// 		s1[n] = tmp;
// 		n++;
// 	}
// 	return (s1);
// }

// int main (void)
// {
// 	char b[] = "abcd";
// 	char a[10];

// 	ft_strcpy(a, b);
// 	printf ("%s", ft_strcpy(a, b));
// }

//  #include <stdlib.h>


// int    ft_atoi(char *str)
// {
// 	int i;
// 	int sign;

// 	sign = 1;
// 	i = 0;
// 	while (*str == ' ' || (*str >=  '\t' && '\r' >= *str))
// 		str++;
// 	if (*str == '+' || *str == '-')
// 	{
// 		if (*str == '-')
// 			sign = -1;
// 		str++;
// 	}
// 	while (*str >= '0' && '9' >= *str)
// 	{
// 		i = i *10 + *str - '0';
// 		str++;
// 	}
// 	return (sign * i);
// }
// int main (void)
// {
// 	char str[] = "  -+123345";
// 	int i = atoi(str);
// 	printf ("%d\n", i);

// 	char str2[] = "  -+123345";
// 	printf ("%d\n", ft_atoi(str2));
// }



// int    count_alen(char *str) //まちがえた
// {
// 	int n;

// 	n = 0;


// 	while (str[n] != '\0')
// 	{
// 		if (str[n] == 'a')
// 			return (n);
// 		n++;
// 	}
// 	return (n);
// }
// int main(void)
// {
// 	char s[] = "ashfioo";
// 	printf ("%d", count_alen(s));
// }


// int    ft_strlen(char *str)
// {
// 	int n;
// 	n = 0;
// 	while (str[n] != '\0')
// 	{
// 		n++;
// 	}
// 	return (n);
// 	}
// int main(void)
// {
// 	char s[] = "ashfioo";
// 	printf ("%d", ft_strlen(s));
// }

// int occ_a(char *str)
// {
// 	int n;
// 	int i;

// 	n = 0;
// 	i = 0;
// 	while (str[n] != '\0')
// 	{
// 		if (str[n] == 'A')
// 			i++;
// 		n++;
// 	}
// 	return (i);
// }

// int main(void)
// {
// 	char s[] = "asAfAoo";
// 	printf ("%d", occ_a(s));
// }



// int	ft_atoi(char *str)
// {
// 	int sign;
// 	int i;
// 	sign = 1;
// 	i = 0;
// 	while (*str == ' '|| (*str >= '\t' && '\r' >= *str))
// 		str++;
// 	if (*str == '-' || *str == '+')
// 	{
// 		if (*str == '-')
// 			sign = -1;
// 		str++;
// 	}
// 	while (*str >= '0' && '9' >= *str)
// 	{
// 		i = i *10 + *str - '0';
// 		str++;
// 	}
// 	return (sign * i);
// }
// #include <stdlib.h>
// int main (void)
// {
// 	char s1[] = "  --1234567";
// 	printf ("%d\n", ft_atoi(s1));
// 	char s2[] = "  --1234567";
// 	printf ("%d", atoi (s2));
// }


// void alpha_swap ()
// {
// 	char tmp;

// 	while (n > 13)
// 	{
// 		tmp = str[n];
// 		str[n] =
// 	}

// }

// void alpha_mirror (*str)
// {
// 	while (str[n] != '\0')
// 	{
// 		tmp = str[n];
// 		str[n] = str{13 -n}

// 	}
// }


// int  main(int argc, char *argv[]) //間違えた
// {
// 	int n;

// 	n = 0;
// 	if (argc != 2 || argv[1] == NULL)
// 	{
// 		write (1, "\n", 1);
// 		return (0);
// 	}
// 	while (argv[1][n] != '\0')
// 	{
// 		write (1, &argv[1][n], 1);
// 		n++;
// 	}
// 	write (1, "\n", 1);
// }


int main (int argc, char *argv[])
{
	int n;
	n = 0;
	if (argc != 2)
		return(0);
	while (argv[1][n] != '\0')
	{

		if (n % 2 == 0)
		{
			write (1, &argv[1][n], 1);
		}
		n++;
	}
	return(0);
}
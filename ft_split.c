/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:59 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:36:59 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_strs(char const *s, char c)
{
	int	i;
	int	str_counter;
	int	flag;

	i = 0;
	str_counter = 0;
	flag = 0;
	while (s[i])
	{
		if (s[i] != c && flag == 0)
		{
			str_counter++;
			flag = 1;
		}
		if (s[i] == c && flag == 1)
			flag = 0;
		i++;
	}
	return (str_counter);
}

static char	*ft_makestr(const char *s, int index, int size)
{
	char	*str;
	char	*ptr;

	ptr = (char *)(s + index);
	str = malloc(size * sizeof(char *));
	if (!str)
		return (NULL);
	ft_strlcpy(str, ptr, size);
	return (str);
}

static void	ft_fillarr(char const *s, char **arr, char c)
{
	int		i;
	int		j;
	int		str_start;

	i = 0;
	j = 0;
	str_start = -1;
	while (s[i])
	{
		while (s[i] && s[i] != c)
		{
			if (str_start == -1)
				str_start = i;
			i++;
		}
		if (str_start != -1)
		{
			arr[j] = ft_makestr(s, str_start, (i + 1) - str_start);
			j++;
			str_start = -1;
		}
		if (s[i])
			i++;
	}
}

char	**ft_split(char const *s, char c)
{
	char	**arr;

	arr = malloc(ft_count_strs(s, c) * sizeof(char *) + 1);
	if (!arr)
		return (NULL);
	else
		ft_fillarr(s, arr, c);
	return (arr);
}

// <----------- test -------------------->
// #include <stdio.h>
// int	main(void)
// {
// 	char	*string = "-Blueberries-Apples----Bananas-----Oranges------";
// 	// char	*string2 = "|Apples|Bananas|Oranges|";
// 	char	del		= '-';
// 	char	**arr;
//
// 	arr = ft_split(string, del);
// 	for (int i = 0; i < ft_count_strs(string, del); i++)
// 	{
// 		printf("%s\n", arr[i]);
// 	}
// 	free (arr);
// 	return (0);
// }

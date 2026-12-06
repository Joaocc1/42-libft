/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:59 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/04 18:44:03 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free(char **str, int i)
{
	while (i >= 0)
	{
		free(str[i]);
		i--;
	}
	free(str);
}

static int	ft_count_strs(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*ft_make_str(const char *s, char c)
{
	char	*str;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[len] && s[len] != c)
		len++;
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

static int	ft_fill_arr(char const *s, char **arr, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			arr[j] = ft_make_str(s + i, c);
			if (!arr[j])
				return (j);
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	arr[j] = NULL;
	return (-1);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	int		result;

	result = -1;
	if (!s)
		return (NULL);
	arr = malloc((ft_count_strs(s, c) + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	result = ft_fill_arr(s, arr, c);
	if (result != -1)
	{
		ft_free(arr, result);
		return (NULL);
	}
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
//
// 	// FREE memory
// 	for (int i = 0; arr[i]; i++)
// 		free(arr[i]);
// 	free(arr);
//
// 	return (0);
// }

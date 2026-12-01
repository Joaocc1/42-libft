/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:22:11 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/01 12:10:46 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*t_str;
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end]))
		end--;
	t_str = malloc((end - start) + 2);
	if (!t_str)
		return (NULL);
	ft_memcpy(t_str, (void *)s1 + start, (end - start) + 1);
	t_str[end - start + 1] = '\0';
	return (t_str);
}

// <---------------- test ----------------------->
// #include <stdio.h>
// int	main(void)
// {
// 	char	*string	 = "__Strawberry __fields forever___----";
// 	// char	*string  = "";
// 	char	*set	 = "_-";
// 	char	*trimmed = ft_strtrim(string, set);

// 	printf("%s\n", trimmed);

// 	// FREE memory
// 	free(trimmed);

// 	return (0);
// }

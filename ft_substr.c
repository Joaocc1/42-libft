/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:26:38 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 21:01:00 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*sub_string;
	size_t	sub_string_len;
	char	*sub_start;

	if (!s)
		return (NULL);
	sub_start = (char *)s + start;
	if (start >= ft_strlen(s))
	{
		sub_string_len = 1;
		sub_start = "";
	}
	else
		sub_string_len = ft_strlen(s + start) + 1;
	if (sub_string_len > len)
		sub_string_len = len + 1;
	sub_string = malloc((sub_string_len) * sizeof(char));
	if (!sub_string)
		return (NULL);
	ft_strlcpy(sub_string, sub_start, sub_string_len);
	return (sub_string);
}

// char	*ft_substr(char const *s, unsigned int start, size_t len)
// {
// 	char	*sub;
// 	size_t	alloc_size;
// 	char	*str_to_cpy;
//
// 	if (!s)
// 		return (NULL);
// 	str_to_cpy = (char *)s + start;
// 	if (ft_strlen(s) < start)
// 	{
// 		alloc_size = 1;
// 		str_to_cpy = "";
// 	}
// 	else
// 		alloc_size = ft_strlen(s + start) + 1;
// 	if (alloc_size > len)
// 		alloc_size = len + 1;
// 	sub = ft_calloc(alloc_size, sizeof(char));
// 	if (!sub)
// 		return (NULL);
// 	ft_strlcpy(sub, str_to_cpy, alloc_size);
// 	return (sub);
// }
// <------------ test ------------>
// #include <stdio.h>
// int main(void)
// {
// 	char	*str = "Hello World";
// 	char	*world = ft_substr(str, 6, 5);
// 	char	*ello = ft_substr(str, 1, 4);
// 	char	*test = ft_substr("", 0, 2);
// 	char	*test2 = ft_substr("", 0, 0);
//
// 	printf("%s\n", world);
// 	printf("%s\n", ello);
// 	printf("%s\n", test);
// 	printf("%s\n", test2);
//
// 	// ALWAYS FREE dynamically allocated memory!
// 	free(world);
// 	free(ello);
// 	free(test);
// 	free(test2);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:53:10 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:45:47 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (i < size && dst[i])
		i++;
	if (size == i)
		return (size + ft_strlen(src));
	while (src[j] && (i + j) < (size - 1))
	{
		dst[i + j] = src[j];
		j++;
	}
	dst[i + j] = '\0';
	return (i + ft_strlen(src));
}

// <------------ Testing --------------------------->
// #include <string.h>
// #include <stdio.h>
// int	main(void)
// {
// 	char	str[10] = "abc";
//
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defgh", 4));   // expect 8, str stays "abc"
// 	printf("%s\n", str);
//
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defgh", 0));   // expect 5, str stays "abc"
// 	printf("%s\n", str);
//
// 	strcpy(str, "abc");
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defgh", 3));   // expect 8, str stays "abc"
// 	printf("%s\n", str);
//
// 	strcpy(str, "abc");
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defgh", 10));// expect 8, str is "abcdefgh"
// 	printf("%s\n", str);
//
// 	strcpy(str, "abc");
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defghijkl", 10));  // expect 12
// 	printf("%s\n", str);
//
// 	strcpy(str, "abc");
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defghijklgdfgfdgfdg", 15));
// 	printf("%s\n", str);
//
// 	printf("---------\n");
//
// 	return (0);
// }

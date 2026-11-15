/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:53:10 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/12 18:53:12 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	i = 0;
	
	if (size <= dst_len)
	{
		return (size + src_len);
	}
	while (src[i] && dst_len + i < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}

// <------------ Testing --------------------------->
// #include <string.h>
// int	main(void)
// {
// 	char	str[10] = "abc";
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
// 	printf("%zu\n", ft_strlcat(str, "defgh", 10));  // expect 8, str is "abcdefgh"
// 	printf("%s\n", str);
//
// 	strcpy(str, "abc");
// 	printf("---------\n");
// 	printf("%zu\n", ft_strlcat(str, "defghijkl", 10));  // expect 12, str is "abcdefghi"
// 	printf("%s\n", str);
//
// 	printf("---------\n");
//
// 	return (0);
// }

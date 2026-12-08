/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:52:59 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/06 17:21:51 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dsize)
{
	size_t	src_len;
	size_t	i;

	src_len = ft_strlen(src);
	i = 0;
	if (dsize > 0)
	{
		while (i < dsize - 1 && src[i])
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (src_len);
}

// #include <stdio.h>
// #include <string.h>
// int	main(void)
// {
// 	char dst[5];
//
// 	// ft_strlcpy(dst, "abc", 5);
// 	// ft_strlcpy(dst, NULL, 5);
// 	// ft_strlcpy(dst, "abcd", 5);
// 	// ft_strlcpy(dst, "abcdefgh", 5);
// 	// ft_strlcpy(dst, "abc", 1);
// 	// ft_strlcpy(dst, "abc", 0);
// 	printf("%s\n", dst);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:29 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 16:38:40 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	int		result;

	i = 0;
	result = 0;
	while (i < n && result == 0 && (s1[i] || s2[i]))
	{
		result = (unsigned char)s1[i] - (unsigned char)s2[i];
		i++;
	}
	return (result);
}

// <------------- testing ---------------->

// #include <string.h>

// int	main(void)
// {
// 	printf("%d %d\n", ft_strncmp("abc", "abc", 3), strncmp("abc", "abc", 3));       // 0
// 	printf("%d %d\n", ft_strncmp("abc", "abd", 3), strncmp("abc", "abd", 3));       // negative
// 	printf("%d %d\n", ft_strncmp("abd", "abc", 3), strncmp("abd", "abc", 3));       // positive
// 	printf("%d %d\n", ft_strncmp("abc", "abd", 2), strncmp("abc", "abd", 2));       // 0 (difference is past n)
// 	printf("%d %d\n", ft_strncmp("abc", "abc", 0), strncmp("abc", "abc", 0));       // 0 (n == 0)
// 	printf("%d %d\n", ft_strncmp("abc", "abcdef", 6), strncmp("abc", "abcdef", 6)); // negative ('\0' vs 'd')
// 	printf("%d %d\n", ft_strncmp("", "", 5), strncmp("", "", 5));                   // 0 (stops at '\0', no overrun)
// 	printf("%d %d\n", ft_strncmp("abc\200", "abc", 4), strncmp("abc\200", "abc", 4)); // positive (unsigned char)

// 	return (0);
// }
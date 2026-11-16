/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:04 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 17:35:32 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if ((char)c == s[i])
			return ((char *)&s[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

// <--------- testing ---------->
// #include <string.h>
// int	main(void)
// {
// 	printf("%s\n", ft_strchr("hello", 'l'));      // expect llo (first 'l')
// 	printf("%s\n", ft_strchr("hello", 'h'));      // expect hello (first char)
// 	printf("%s\n", ft_strchr("hello", 'o'));      // expect o (last char)
// 	printf("%p\n", ft_strchr("hello", 'z'));      // expect (nil) or 0x0
// 	printf("%p\n", ft_strchr("", 'a'));           // expect (nil)

// 	char	*s = "hello";

// 	printf("%d\n", ft_strchr(s, '\0') == s + 5);        // expect 1
// 	printf("%d\n", ft_strchr("", '\0') != NULL);        // expect 1
// 	printf("%s\n", ft_strchr("abc", 'a' + 256));        // expect abc
// 	printf("%s\n", ft_strchr("abc", 'b' + 256));        // expect bc
// 	printf("%s\n", ft_strchr("abc", 'c'));              // expect c
// 	printf("%d\n", ft_strchr("abc", '\0' + 256) != NULL); // expect 1 (256 becomes 0, the terminator)
// 	printf("%p\n", ft_strchr("abc", 'z' + 256));        // expect (nil)
// 	printf("%d\n", ft_strchr("", '\0') != NULL);          // expect 1

// 	return (0);
// }
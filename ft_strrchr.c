/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:17 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/07 12:41:39 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	
	i = ft_strlen(s) + 1;
	while (i != 0)
	{
		i--;
		if ((char)c == s[i])
			return ((char *)&s[i]);
	}
	return (NULL);
}

// <----------- test ------------>
// int	main(void)
// {
// 	char	*s = "hello";

// 	printf("%s\n", ft_strrchr(s, 'l'));                 // expect lo
// 	printf("%s\n", ft_strrchr(s, 'h'));                 // expect hello
// 	printf("%s\n", ft_strrchr(s, 'o'));                 // expect o
// 	printf("%p\n", ft_strrchr(s, 'z'));                 // expect (nil)
// 	printf("%p\n", ft_strrchr("", 'a'));                // expect (nil)
// 	printf("%d\n", ft_strrchr(s, '\0') == s + 5);       // expect 1
// 	printf("%s\n", ft_strrchr("abcabc", 'b' + 256));    // expect bc
// 	return (0);
// }
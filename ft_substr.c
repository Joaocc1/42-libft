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
	char			*sub_string;
	size_t			sub_string_len;
	size_t			s_len;
	unsigned int	i;

	i = 0;
	s_len = ft_strlen(s);
	if (len <= (s_len - start))
		sub_string_len = len;
	else
		sub_string_len = s_len - start;
	sub_string = malloc(sub_string_len + 1);
	if (!sub_string)
		return (NULL);
	while (i < sub_string_len)
	{
		sub_string[i] = s[start + i];
		i++;
	}
	sub_string[i] = '\0';
	return (sub_string);
}

// <------------ test ------------>
// #include <stdio.h>
// int main(void)
// {
// 	char	*str = "Hello World";
// 	char	*world = ft_substr(str, 6, 5);
// 	char	*ello = ft_substr(str, 1, 4);
// 	char	*test = ft_substr("", 0, 2);
//
// 	printf("%s\n", world);
// 	printf("%s\n", ello);
// 	printf("%s\n", test);
//
// 	// ALWAYS FREE dynamically allocated memory!
// 	free(world);
// 	free(ello);
// 	free(test);
// 	return (0);
// }

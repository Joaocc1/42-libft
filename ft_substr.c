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
	unsigned int	i;

	sub_string = malloc(len + 1);
	i = 0;
	if (!sub_string)
		return (NULL);
	while (i < len)
	{
		sub_string[i] = s[start + i];
		i++;
	}
	sub_string[i] = '\0';
	return (sub_string);
}

// <------------ test ------------>
//
// int main(void)
// {
// 	char	*str = "Hello World";
// 	char	*world = ft_substr(str, 6, 5);
// 	char	*ello = ft_substr(str, 1, 4);

// 	printf("%s\n", world);
// 	printf("%s\n", ello);

// 	// ALWAYS FREE dynamically allocated memory!
// 	free(world);
// 	free(ello);
// 	return (0);
// }

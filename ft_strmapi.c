/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:09:54 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 18:07:13 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*new_str;
	size_t			len;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	new_str = malloc((len + 1) * sizeof(char));
	if (!new_str)
		return (NULL);
	i = 0;
	while (s[i])
	{
		new_str[i] = f(i, s[i]);
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

// <---------- test ------------->
// #include <stdio.h>
// static char	ft_to_upper(unsigned int index, char c)
// {
// 	(void) index;
// 	if (c >= 'a' && c <= 'z')
// 		return (c - 32);
// 	else
// 		return (c);
// }
// int	main(void)
// {
// 	char	*str = "hello world!";
// 	char	*strmapped;
// 	strmapped = ft_strmapi(str, ft_to_upper);
// 	printf("%s\n%s\n", str, strmapped);
// 	// FREE memory
// 	free(strmapped);
// 	return (0);
// }

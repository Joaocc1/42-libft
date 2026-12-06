/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:56:09 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/06 17:24:45 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t		i;
	size_t		len;
	char		*sdup;

	i = 0;
	len = ft_strlen(s);
	sdup = malloc((len + 1) * sizeof(char));
	if (!sdup)
		return (NULL);
	while (i < len)
	{
		sdup[i] = s[i];
		i++;
	}
	sdup[i] = '\0';
	return (sdup);
}

// <--------- test ----------->
// #include <stdio.h>
// int	main(void)
// {
// 	char	*str = "Hello World";
// 	char	*dup_str = ft_strdup(str);
// 	printf("%s\n", dup_str);
//
// 	// ALWAYS FREE dynamically allocated memory
// 	free(dup_str);
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:56:09 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:21:01 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	int		slen;
	char	*sdup;

	i = 0;
	slen = ft_strlen(s);
	sdup = malloc(slen * sizeof(s));
	if (!sdup)
		return (NULL);
	while (i < slen)
	{
		sdup[i] = s[i];
		i++;
	}
	sdup[i] = '\0';
	return (sdup);
}

// <--------- test ----------->
//
// int	main(void)
// {
// 	char	*str = "Hello World";
// 	char	*dup_str = ft_strdup(str);

// 	printf("%s\n", dup_str);

// 	// ALWAYS FREE dynamically allocated memory
// 	free(dup_str);
// 	return (0);
// }

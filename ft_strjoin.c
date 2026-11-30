/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:21:32 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:21:34 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	int		s1_len;
	int		s2_len;
	int		i;
	int		j;
	char	*new_str;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	i = 0;
	j = 0;
	new_str = malloc(s1_len + s2_len + 1);
	if (!new_str)
		return (NULL);
	while (i < s1_len)
		new_str[i++] = s1[j++];
	j = 0;
	while (j < s2_len)
		new_str[i++] = s2[j++];
	new_str[i] = '\0';
	return (new_str);
}

// <------------- test --------------->
//
// int main(void)
// {
// 	char	*str1 = "Hello ";
// 	char	*str2 = "World";
// 	char	*strjoined = ft_strjoin(str1, str2);

// 	printf("%s\n", strjoined);
// 	free(strjoined);
// 	return (0);
// }

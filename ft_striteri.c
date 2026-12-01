/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:11:49 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 18:03:53 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// static void	ft_to_upper(unsigned int index, char *c)
// {
// 	(void)index;
// 	if (*c >= 'a' && *c <= 'z')
// 		*c = *c - 32;
// }

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// <---------- test ------------->

// int	main(void)
// {
// 	char	str[] = "hello world!";

// 	ft_striteri(str, ft_to_upper);
// 	printf("%s\n", str);
// 	return (0);
// }

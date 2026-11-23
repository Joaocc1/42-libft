#include "libft.h"

static int	ft_nstrs(char const *s, char c)
{
	int	i;
	int	nstrs;

	i = 0;
	nstrs = 0;
	while (s[i])
	{
		if (s[i] != c)
			i++;
		if (s[i] == c || s[i + 1] == '\0')
		{
			nstrs++;
			if (s[i + 1] != '\0')
			{
				while (s[i] == c)
					i++;
			}
		}
	}
	return (nstrs);
}

// static int	ft_arrlen(char const *s, char c)
// {
// 	int	i;
// 	int	len;
// 	int	nstrs;
//
// 	i = 0;
// 	nstrs = ft_nstrs(s, c);
// 	while (s[i])
// 	{
// 		if (s[i] != c)
// 			len++;
// 		i++;
// 	}
// 	return (len + nstrs);
// }

// char		**ft_split(char const *s, char c)
// {
// 	char	**arr;
// 	int		arr_len;
// 	int		i;
//
// 	arr_len = ft_arrlen(s, c);
// 	arr = malloc(arr_len);
// 	if(!arr)
// 		return (NULL);
// 	i = 0;
// 	while (s[i])
// 	{
//
// 	}
// 	return (arr);
// }

// <----------- test -------------------->
int	main(void)
{
	char	*string = "Apples----Bananas-----Oranges";
	// char	*string2 = "|Apples|Bananas|Oranges|";
	char	del		= '-';
	
	printf("%d\n", ft_nstrs(string, del));
	return (0);
}

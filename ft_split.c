#include "libft.h"

static int	ft_count_strs(char const *s, char c)
{
	int	i;
	int	str_counter;
	int	flag;

	i = 0;
	str_counter = 0;
	flag = 0;
	while (s[i])
	{
		if (s[i] != c && flag == 0)
		{
			str_counter++;
			flag = 1;
		}
		if (s[i] == c && flag == 1)
			flag = 0;
		i++;
	}
	return (str_counter);
}

static int	ft_arrlen(char const *s, char c)
{
	int	i;
	int	len;
	int	strs;

	i = 0;
	strs = ft_count_strs(s, c);
	while (s[i])
	{
		if (s[i] != c)
			len++;
		i++;
	}
	return (len + strs);
}

char		**ft_split(char const *s, char c)
{
	char	**arr;
	int		i;
	int		flag;
	int		strs_count;

	strs_count = ft_count_strs(s);
	arr = malloc(strs_count * sizeof(char *));
	if(!arr)
		return (NULL);
	i = 0;
	flag = 0;
	while (i < strs_count)
		arr[i++] = ft
	return (arr);
}

// <----------- test -------------------->
int	main(void)
{
	char	*string = "Blueberries--Apples----Bananas-----Oranges------";
	// char	*string2 = "|Apples|Bananas|Oranges|";
	char	del		= '-';
	
	printf("%d\n", ft_count_strs(string, del));
	return (0);
}

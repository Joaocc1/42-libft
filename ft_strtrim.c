#include "libft.h"

static int	ft_strtrimlen(char const *s1, char const *set)
{
	int	len;
	int	i;
	int	j;

	len = 0;
	i = 0;
	while (s1[i])
	{
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				break;
			if (s1[i] != set[j] && set[j + 1] == '\0')
				len++;
			j++;
		}
		i++;
	}
	return (len);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new_str;
	int		i;
	int		j;
	int		n;

	new_str	= malloc(ft_strtrimlen(s1, set));
	i = 0;
	n = 0;
	if (!new_str) return (NULL);
	while (s1[i])
	{
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				break;
			if (s1[i] != set[j] && set[j + 1] == '\0')
				new_str[n++] = s1[i];
			j++;
		}
		i++;
	}
	return (new_str);
}

// <---------------- test ----------------------->
//
int	main(void)
{
	char	*string	 = "__Strawberry fields forever___----";
	char	*set	 = "_-";
	char	*trimmed = ft_strtrim(string, set);

	printf("%s\n", trimmed);

	// FREE memory
	free(trimmed);

	return (0);
}

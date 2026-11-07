
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = s;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

int	main(void)
{
	size_t	i;
	char	numbers[5];

	i = 0;
	ft_bzero(numbers, sizeof(numbers));
	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		printf("%d", numbers[i]);
		i++;
	}
	printf("\n");
	return (0);
}

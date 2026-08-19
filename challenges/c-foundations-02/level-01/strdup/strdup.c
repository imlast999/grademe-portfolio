#include <stdlib.h>
#include <stddef.h>

char *strdup(const char *src)
{
	int		i;
	int		j;
	char	*dst;

	i = 0;
	j = 0;
	while (src[i] != '\0')
		i++;
	dst = malloc(i + 1);
	if (!dst)
		return (NULL);
	while (src[j])
	{
		dst[j] = src[j];
		j++;
	}
	dst[j] = '\0';
	return (dst);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str;
	char	*result;

	str = "Hola";
	result = strdup(str);
	printf("Result: %s", result);
	return (0);
}
*/
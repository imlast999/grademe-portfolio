#include <stddef.h>

char	*strrchr(const char *s, int c)
{
	int		i;
	char	*last;

	i = 0;
	last = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			last = (char *)&s[i];
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (last);
}
/*
#include <stdio.h>

int	main(char **argv)
{
	char	*result;

	result = strrchr(argv[1], argv[2]);
	printf("Letra encontrada: %s", result);
	return (0);
}
*/
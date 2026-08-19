#include <stddef.h>

char	*strrchr(const char *s, int c)
{
	int 	i;
	char	*chr;

	i = 0;
	chr = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			chr = (char *)&s[i];
		i++;
	}
	if (s[i] == (char)c)
		chr = (char *)&s[i];
	return (chr);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str;
	int		chr;
	char	*result;

	str = "Hola alo";
	chr = 'a';
	result = strrchr(str, chr);
	printf("Letra: %s", result);
	return (0);
}*/
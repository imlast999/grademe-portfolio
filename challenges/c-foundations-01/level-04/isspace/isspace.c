int	isspace(int c)
{
	if ((c >= '\t' && c <= '\r') || c == ' ')
	{
		return (1);
	}
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	int	letra;
	int	result;

	letra = ' ';
	result = isspace(letra);
	printf("%i", result);
	return (0);
}*/
#include <unistd.h>

void	find_last_e(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == 'e')
		{
			write(1, "e", 1);
			break ;
		}
		i++;
	}
	write (1, "\n", 1);
}

int	main(int argc, char **argv)
{
	char *str;

	str = argv[1];
	if (argc == 1 || argc > 2)
		write(1, "e\n", 2);
	if (argc == 2)
		find_last_e(str);
	return (0);
}

#include <unistd.h>

void	flip_case(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] >= 'A' && s[i] <= 'Z')
			s[i] = s[i] + 32;
		else if (s[i] >= 'a' && s[i] <= 'z')
			s[i] = s[i] - 32;
		write (1, &s[i], 1);
		i++;
	}
	write (1, "\n", 1);
}

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		write (1, "wrong number of arguments\n", 26);
		return (0);
	}
	flip_case(argv[1]);
	return (0);
}

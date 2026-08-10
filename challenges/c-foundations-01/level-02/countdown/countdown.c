#include <unistd.h>

void	countdown(void)
{
	write(1, "9876543210\n", 11);
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	countdown();
	return (0);
}

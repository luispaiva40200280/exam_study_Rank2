#include <unistd.h>

void ft_putstr(char *str)
{
	while(*str)
	{
		write(1, str, 1);
		str++;
	}
	write(1, "\n", 1);
}
int main(int argc, char **argv)
{
	if (argc != 2)
		return (ft_putstr("./first_word <string>") ,0);
	int i = 0;
	while (argv[1][i] && argv[1][i] != ' ')
	{
		write(1, &argv[1][i], 1);
		i++;
	}
	return 0;
}
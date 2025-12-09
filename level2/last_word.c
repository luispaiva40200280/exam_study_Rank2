
#include <unistd.h>

int ft_isspace (char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

int main(int ac, char **av)
{
	if (ac != 2)
		return (write(1, "\n",1), 0);
	char *str = av[1];
	while(*str)
		str++;
	str--;
	while(*str && ft_isspace(*str) )
		str--;
	while(*str && !ft_isspace(*str))
		str--;
	str++;
	while(*str && !ft_isspace(*str))
		write(1, str++,1);
	write(1, "\n",1);
	return 0;
}
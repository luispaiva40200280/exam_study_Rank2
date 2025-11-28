#include <unistd.h>

void ft_atoi_base(char *numbr, char *base)
{
	unsigned int nb = 0;
	char str_nunb[16];
	int i = 0;
	while (*numbr && (*numbr >= '0' && *numbr <= '9' ))
	{
		nb = (*numbr - '0') + (nb * 10);
		numbr++;  
	}
	while (nb > 0)
	{
		str_nunb[i++] = base[nb % 16];
		nb /= 16;
	}
	while (i--)
		write(1, &str_nunb[i], 1);
}

int main(int argc, char **argv)
{
	if(argc != 2)
		return ( write(1, "\n", 1), 0);
	ft_atoi_base(argv[1], "0123456789abcdef");
	return 0;
}
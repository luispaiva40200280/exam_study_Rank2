
#include <unistd.h>

int ft_nbrlen(int nbr)
{
	int len = 0;
	if (nbr >= 0 && nbr <= 1)
		len = 1;
	while(nbr != 0)
	{
		len++;
		nbr /= 10;
	}
	return len;
}

void ft_putnbr(int nbr)
{
	int nbr_len = ft_nbrlen(nbr) + 1;
	char buffer[nbr_len];
	int i = 0;
	while (nbr != 0)
	{
		buffer[i++] = (nbr % 10) + '0';
		nbr /= 10;  
	}
	while(i--)
		write(1, &buffer[i], 1);
}

int main(int ac, char **av)
{
	(void)av;
	if (ac == 1)
		return (write(1, "0\n", 2), 0);
	ft_putnbr(ac - 1); 
	write(1, "\n", 1); 
	return 0;
}
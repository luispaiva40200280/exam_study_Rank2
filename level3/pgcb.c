#include <unistd.h>
#include <stdio.h>

unsigned int ft_lennbr(unsigned int nbr)
{
	unsigned int len = 0;
	if (nbr >= 0 && nbr <= 9) 
		len = 1;
	while (nbr != 0)
	{
		len++;
		nbr /= 10;
	}
	return len;
}

void ft_putnbr(unsigned int nbr)
{
	char buff[ft_lennbr(nbr)];
	unsigned int i = 0;
	while(nbr != 0)
	{
		buff[i++] = (nbr % 10) + '0';
		nbr /= 10;
	}
	while (i--)
		write(1, &buff[i], 1);
}
unsigned int ft_atoi(char *str)
{
	unsigned int nbr = 0;
	if (*str == 0)
		return 0;
	while(*str)
	{
		nbr = (nbr * 10) + (*str - '0');
		str++;
	}
	return nbr;
}

unsigned int hcf(unsigned int n1, unsigned int n2)
{
	while(n2 != 0)
	{
		unsigned int tmp = n2;
		n2 = n1 % n2;
		n1 = tmp;
	}
	return n1;
}

int main(int ac , char **av)
{
	if (ac != 3)
		return (write(1, "\n", 1), 0);
	unsigned int n1 = ft_atoi(av[1]);
	unsigned int n2 = ft_atoi(av[2]);
	unsigned int hcf_value = hcf(n1, n2);	
	ft_putnbr(hcf_value);
	return 0;
}

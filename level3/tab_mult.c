
#include <unistd.h>

int ft_lennbr(int nbr)
{
	int len = 0;
	if (nbr >= 0 && nbr <= 9)
		len++;
	else
	{
		while (nbr != 0)
		{
			len++;
			nbr /= 10;
		}
	}
	return len;
}

int ft_atoi(char *str)
{
	int number = 0;
	if (*str == 0 || !str)
		return 0;
	while(*str)
	{
		number = (*str - '0') + (number * 10);
		str++;
	}
	return number;
}

void ft_putnbr(int nbr)
{
	char buff[ft_lennbr(nbr)];
	int i = 0;
	while(nbr != 0)
	{
		buff[i++] = (nbr % 10) + '0';
		nbr /= 10;
	}	
		
	while (i--)
		write(1, &buff[i], 1);
}

int main(int ac, char **av)
{
	int number = ft_atoi(av[1]);
	int i = 1;
	while (i <= 9)
	{
		int result = number * i;
		ft_putnbr(i);
		write(1, " x ", 3);
		ft_putnbr(number);
		write(1, " = ", 3);
		ft_putnbr(result);
		write(1, "\n", 1);
		i++;
	}
	(void)ac;
	(void)av;
	return ( number);
}
#include <stdlib.h>
#include <unistd.h>


int ft_strchr(char *str, int c)
{
	while (*str)
	{
		if (*str == c)
			return 1;
		str++;
	}
	return 0;
}

int is_prime(int nbr)
{
	int i = 2;
	if (nbr < 2)
		return 0;
	while (i <= nbr /2)
	{
		if (nbr % i == 0)
			return 0;
		i++;
	}
	return 1;
}
void ft_putnbr(int nbr)
{
	char n[12];
	int i = 0;
	if (nbr == 0)
	{
		write(1, "0", 1);	
		return ;
	}	
	while (nbr > 0)
	{
		n[i] = (nbr % 10) + '0';
		nbr /=10;
		i++;
	}
	while (i--)
		write(1, &n[i], 1);
}
unsigned int  ft_atoi(char *nbr)
{
	unsigned int number = 0;
	int i = 0;
	if (*nbr == '0')
		return number;
	while (nbr[i] && !(nbr[i] >= '0' && nbr[i] <= '9'))
		i++;
	while (nbr[i] && (nbr[i] >= '0' && nbr[i] <= '9'))
	{
		number = (number * 10) + (nbr[i] - '0');
		i++;
	}	
	return number;
}

int main(int argc, char *argv[])
{
	if (argc != 2)
		return (write(1, "\n", 1), 0);
	if (ft_strchr(argv[1], '-'))
		return (0);
	unsigned int number = ft_atoi(argv[1]);
	int sum = 0;
	ft_putnbr(number);
	while (number > 0)
	{
		if (is_prime(number))
			sum += number;
		number--;
	}
	write(1, "\n", 1);
	ft_putnbr(sum);
	return number;	
}
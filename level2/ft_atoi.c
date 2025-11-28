
#include <stdio.h>
#include <stdlib.h>

int is_space(const char c){ return (c == '\t' || c == ' ' || c == '\n' || c == '\r' || c == '\f' || c == '\v');}

int is_digit(const char d){return (d >= '0' && d <= '9');}

int ft_atoi(const char *str)
{
	long nbr = 0;
	int signel = 1; 
	while (*str && is_space(*str))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			signel = -1;
		str++;
	}
	while (*str && is_digit(*str))
	{
		nbr = (*str - '0') + (nbr * 10);
		str++;
	}
	return (nbr * signel);
}

int main(int argc, char **argv)
{
	int nbr = 0;
	int og_atoi = 0;
	int i = 1;
	while (argc > i)
	{
		nbr = ft_atoi((const char *)argv[i]);
		og_atoi = atoi(argv[i]);
		printf("este é o numero %d:: %d \n", i, nbr);
		printf("teste do atoi oiginal:: %d \n", og_atoi);
		i++;
	}
	return (0);
}


int ft_isspace(char c)
{
	if (c == ' ' || c == '\f' || c == '\n' || c ==  '\r' || c == '\t' || c == '\v' )
		return 1;
	return 0 ;
}

int ft_isvalid(char c, int str_base)
{
	char *lower = "0123456789abcdef";
	char *upper = "0123456789ABCDEF";
	int i = 0;
	while (i < str_base)
	{
		if (c == lower[i] || c == upper[i])
			return 1;
		i++;
	}
	return 0;
}

int	ft_atoi_base(const char *str, int str_base)
{
	long digit = 0;
	int sig = 1;
	if (*str == '+' )
		str++;
	else if (*str == '-' )
	{
		sig = -1;
		str++;
	}
	while (*str && ft_isspace(*str))
		str++;
	while(*str && ft_isvalid(*str, str_base))
	{
		if(*str >= '0' && *str <= '9') //from 0 - 10 => decimal number;
			digit = (digit * str_base) + (*str - '0');
		else if(*str >= 'a' && *str <= 'f') //from a - f => decimal number;
			digit = (digit * str_base) + (*str - 'a' + 10);
		else if(*str >= 'A' && *str <= 'F') //from A - F  => decimal number;
			digit = (digit * str_base) + (*str - 'A' + 10);
		str++;
	}
	return digit * sig;
}

#include <stdio.h>

int	main(int ac, char **av)
{
 	if (ac == 3)
 	{
		int base = ft_atoi_base(av[2], 10);  // Convert base string to int
        int result = ft_atoi_base(av[1], base);  // Convert number in given base
        printf("%d\n", result);
 		return (0);
	}
 	return (0);
}

#include <unistd.h>

int is_letter(char c)
{
	return ( (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') );
}

int is_lower(char c)
{
	return (c >= 'a' && c <= 'z');
}

int ft_issapce(char c)
{
	return (c == ' ' || (c >= 7 && c <= 13  )) ;
}

int main(int ac, char **av) 
{
	if (ac == 1)
		return (write(1, "\n", 1), 0);
	int i = 1;
	while (i < ac)
	{
		char *str = av[i];
		int j = 0;
		while (str[j])
		{
			if (is_letter(str[j]))
			{
				if (is_lower(str[j]) && (ft_issapce(str[j + 1]) || !str[j + 1]))
					str[j] -= 32;
				else if (!is_lower(str[j]) && !ft_issapce(str[j + 1]) && str[j + 1] )
					str[j] += 32;
			}
			
			write(1, &str[j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
		  
	return (0);
}
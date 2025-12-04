#include <unistd.h>

	
int ft_isssapese(char c)
{
	if (c == ' ' || c == '\f' || c == '\n' || c ==  '\r' || c == '\t' || c == '\v' )
		return 1;
	return 0 ;
}

int main(int argc, char **argv)
{
	if (argc != 2)
		return (0);
	char *str = argv[1];
	int i = 0;
	int flag = 0;
	
	while (str[i] && ft_isssapese(str[i]))
		i++;
	while (str[i])
	{
		if (ft_isssapese(str[i])) 
			flag = 1;
		if (!ft_isssapese(str[i]))
		{
			if (flag == 1)
				write(1, "   ", 3);
			flag = 0;
			write(1, &str[i], 1);
		}	
		i++;
	}
	write(1, "\n", 1);
	return 0;
}

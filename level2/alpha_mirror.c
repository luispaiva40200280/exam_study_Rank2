#include <unistd.h>

void ft_putstr(char *s)
{
	while (*s)
	{
		write(1, s, 1);
		s++;
	}
	
}

int main(int argc, char **argv)
{
	if(argc != 2 )
		return (write(1, "\n", 1) , 0);
	int i = 0;
	char *str = argv[1];
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = 'z' - str[i]   + 'a'; 
		else if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = 'Z' - str[i] + 'A';
		i++; 
	}
	ft_putstr(str);
	return 0;
}
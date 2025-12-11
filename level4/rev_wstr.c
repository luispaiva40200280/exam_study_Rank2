
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int ft_strlen(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}

int ft_issapce(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}


int main (int ac, char **av)
{
	if (ac != 2)
		return 0;
	char *str = av[1];
	int i = ft_strlen(str);
	while(i > 0)
	{
		while (i > 0 && ft_issapce(str[i - 1]))
		{
			//write(1, &str[i], 1);
			i--;
		}	
		int end_word = i;
		while (i > 0 && !ft_issapce(str[i - 1]))
			i--;
		int start_word = i ;
		int j = start_word;
		while(j < end_word)
		{
			write(1, &str[j], 1);
			j++;
		}
		if ( i != 0  )
			write(1, " ", 1);
	}
	return 0;
}
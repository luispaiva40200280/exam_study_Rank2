
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int ft_isspace(char c)
{
	return (c == ' '  || (c > 9 && c < 14));
}

int str_len(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}

int ft_strchr(char *str)
{
	while (*str)
	{
		if (ft_isspace(*str))
			return 1;
		str++;
	}
	return 0;
}

char *str_trim(char *str)
{
	if (!str)
		return NULL;
	int i = 0;
	int j = 0;
	char *str_trim = (char *)malloc(sizeof(char) * (str_len(str) + 1)); 
	if (!str_trim)
		return NULL;
	while (str[i])
	{
		if (!ft_isspace(str[i]))
			str_trim[j++] = str[i++];
		else
		{
			while(str[i] && ft_isspace(str[i]))
				i++;
			if (str[i])
				str_trim[j++] = ' ';
		}
	}
	str_trim[j] = '\0';	
	return str_trim;
}

int main(int ac, char **av)
{
	if (ac == 1)
		return (write(1, "\n", 1), 0);
	char *str = str_trim(av[1]);
	int len = str_len(str);
	if (!ft_strchr(str))
		write(1, str, len);
	else
	{
		int i = 0;
		int first = 0;
		while(str[i] && !ft_isspace(str[i]))
			i++;
		char *first_word = (char *)malloc((i + 2 ) * sizeof(char));
		first_word[first++] = ' ';
		int f = 0;
		while(f < i)
			first_word[first++] = str[f++];
			
		first_word[first] = '\0';
		i++;
		while (str[i])
			write(1, &str[i++], 1);
		write(1, first_word, first);
		free(first_word);
		
	}
	write(1, "\n", 1);
	free(str);
	return 0;	
}
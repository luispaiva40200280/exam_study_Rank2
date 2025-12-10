
#include <unistd.h>

int ft_strchr(char *str, char c)
{
	while(*str)
	{
		if (*str == c)
			return 1;
		str++;
	}
	return 0;
}

int ft_substr(char *s1, char *s2)
{
	int i = 0;
	while (*s2 && s1[i])
	{
		if (ft_strchr(s2, s1[i]))
			i++;
		s2++;
	}
	if (s1[i] == '\0')
		return 1;
	return 0;
}

int main(int ac, char **av)
{
	if (ac != 3)
		return (write(1, "\n", 1), 0);
	
	char *s1 = av[1];	
	char *s2 = av[2];	
	
	if (ft_substr(s1,s2))
		write(1, "1", 1);
	else if (!ft_substr(s1, s2))
		write(1, "0", 1);
	return (write(1, "\n", 1), 0);
}

#include <unistd.h>

int is_letter(char c) // check if is lower or upper To
{
	if (c >= 'a' && c <= 'z')
		return 1 ;// value of lowercase 
	else if (c >= 'A' && c <= 'Z')
		return 2; // value of lowercase 
	return 0;
}

int ft_issapce(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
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
		while(str[j])
		{
			if (is_letter(str[j]))
			{
				if (is_letter(str[j]) == 1 && (ft_issapce(str[j - 1]) || !str[j - 1]) )
					str[j] -= 32;
				else if (is_letter(str[j]) == 2 && !ft_issapce(str[j - 1]) )
					str[j] += 32;
				
			}
			write(1, &str[j], 1);
			j++;
		}
		write(1, "\n", 1),
		i++;
	}
	return (0);
}
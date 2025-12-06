
#include <unistd.h>

int ft_len(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}

int main(int argc, char **argv)
{
	if (argc != 4)
		return (write(1, "\n", 1), 0);
	char *str = argv[1];
	char *c = argv[2];
	char *replace_c = argv[3];
	if (ft_len(c) != 1 || ft_len(replace_c) != 1)
		return (write(1, "\n", 1), 0);
	while(*str)
	{
		if (*str == *c)
			*str = *replace_c;
		write(1, str, 1);
		str++;
	}
	return (write(1, "\n", 1), 0);
}

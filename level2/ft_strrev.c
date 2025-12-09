
#include <unistd.h>

int ft_len(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}
char *ft_strrev(char *str)
{
	int len = ft_len(str) - 1;
	int i = 0;
	char tmp = ' ';
	
	while (i < len && str[i])
	{
		tmp = str[i];
		str[i] = str[len];
		str[len] = tmp;
		i++;
		len--;
	}
	return str;
}

int main(int argc, char **argv)
{
	if (argc != 2)
		return 0;
	char *str = ft_strrev(argv[1]);
	while(*str)
		write(1, str++, 1);
	return 1;
}
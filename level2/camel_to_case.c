
#include <unistd.h>
#include <stdlib.h>

int is_camel(char car)
{
	if(car >= 'A' && car <= 'Z')
		return 1;
	return 0;
}

void ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}
int ft_strlen(char *str)
{
	int len = 0;
	while (str[len])
		len++;
	return len;
}
int main(int argc, char **argv)
{
	if (argc != 2)
		return (write(1, "\n", 1) , 0);
	
	int str_len =  ft_strlen(argv[1]);
	int i = 0 ;
	int j = 0 ;
	
	while (argv[1][i])
	{
		if (is_camel(argv[1][i]))
			str_len++;
		i++;
	}
	char *new_str = (char *)malloc((str_len + 1) * sizeof(char));
	if (!new_str)
		return -1;
	i = 0;
	while (argv[1][i])
	{
		if (is_camel(argv[1][i]))
		{
			argv[1][i] += 32;
			new_str[j++] = '_';
			new_str[j++] = argv[1][i++];
			
		}else
			new_str[j++] = argv[1][i++];
	}
	new_str[j] = '\0';
	ft_putstr(new_str);
	return (free(new_str),argc);
}
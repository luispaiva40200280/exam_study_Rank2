
#include <unistd.h>
#include <stdlib.h>

int ft_strlen(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}

int main(int ac, char **av)
{
	if (ac != 2)
		return (write(1,"\n",1) ,0);
	char *str = av[1];
	int len = ft_strlen(str);
	int i = 0;
	while(str[i])
	{
		if (str[i] == '_')
			len--;
		i++;
	}
	char *str_sanke = (char *)malloc((len + 1) *sizeof(char));
	i = 0;
	while(str[i])
	{
		if (str[i] == '_' && str[i++])
		{
			i++;
			str[i] -= 32;
			*str_sanke = str[i];
		}else
		{
			*str_sanke = str[i];
		}
		write(1, str_sanke, 1);
		i++;
		str_sanke++;
	}
	*str_sanke = '\0';
	return (write(1,"\n",1) ,0);
}
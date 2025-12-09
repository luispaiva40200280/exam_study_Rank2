
#include <unistd.h>

int main(int ac, char **av)
{
	if (ac != 3)
		return (write(1, "\n", 1), 0);
	char *str1 = av[1];	
	char *str2 = av[2];
	int i = 0;
	while (str1[i] && *str2)
	{
		if (str1[i] == *str2)
			i++;
		str2++;
	}
	if (str1[i] == '\0')
		write(1, str1, i);
	return (write(1, "\n", 1), 1);
}
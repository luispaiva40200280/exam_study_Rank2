
#include <unistd.h>

int main(int argc, char **argv)
{
	
	if (argc != 2)
		return (write(1, "\n", 1), 0);
	char *str = argv[1];
	while(*str)
	{
		if (*str >= 'A' && *str <= 'Z')
			*str = ((*str + 13 - 'A') % 26) + 'A';
		if (*str >= 'a' && *str <= 'z')
			*str = ((*str  + 13 - 'a') % 26) + 'a';
		write(1, str, 1);
		str++;
	}
	return (write(1, "\n", 1), 0);
}

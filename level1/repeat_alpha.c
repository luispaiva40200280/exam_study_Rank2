
#include <unistd.h>

int main(int argc, char **argv)
{
	if (argc != 2)
		return (write(1, "\n", 1), 0);
	char *str = argv[1];
	int count = 0;
	while(*str)
	{
		if (*str >= 'A' && *str <= 'Z')
			count = *str - 'A' +  1;
		if (*str >= 'a' && *str <= 'z')
			count = *str - 'a' +  1;
		while(count--)
			write(1, str, 1);
		str++;
	}
	return (write(1, "\n", 1), 0);
}
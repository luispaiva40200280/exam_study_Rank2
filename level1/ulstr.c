
#include <unistd.h>

int main(int argc, char **argv)
{
	if (argc != 2)
		return (write(1,"\n", 1) , 0);
	char *str = argv[1];
	while(*str)
	{
		
		if (*str >= 'A' && *str <= 'Z')
			*str += 32;
		else if (*str >= 'a' && *str <= 'z')
			*str -= 32;
		write(1, str, 1);
		str++;
	}
}
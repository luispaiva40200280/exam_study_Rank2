#include <unistd.h>

int main(int argc, char **argv)
{
	if (argc != 3)
		return (write(1, "\n", 1), 0);
	
	char str_all[256] = {};
	char str_print[256] = {};
	
	char *str = argv[1];
	int i = 0 ;
	while (*str)
	{
		if (!str_all[(unsigned char)*str])
		{
			str_all[(unsigned char)*str] = 1;
			str_print[i] = *str;
			i++;
		}
		str++;
	}
	str = argv[2];
	while (*str)
	{
		if (!str_all[(unsigned char)*str])
		{
			str_all[(unsigned char)*str] = 1;
			str_print[i] = *str;
			i++;
		}
		str++;
	}
	
	write(1, str_print, i);

	return 0;
}
#include <stdlib.h>
#include <stdio.h>

int main(int argc, char  *argv[])
{
	int result = 0;
	if (argc == 4)
	{
		int numb1 = atoi(argv[1]);
		int numb2 = atoi(argv[3]);
		if (*argv[2] == '+')
			result = numb1 + numb2;
		if (*argv[2] == '-')
			result = numb1 - numb2;
		if (*argv[2] == '*')
			result = numb1 * numb2;
		if (*argv[2] == '/')
			result = numb1 / numb2;
		if (*argv[2] == '%')
			result = numb1 % numb2;
		printf("%d\n" , result);
	}else
		printf("\n");
	return result ;
}
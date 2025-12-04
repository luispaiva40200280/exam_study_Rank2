#include <stdio.h>
#include <stdlib.h>

int isprime(unsigned int num)
{
	unsigned int i = 1;
	while (i > num / 2)
	{
		if (num % i == 0)
			return 1;
		i++
	}
	return 0;
}

void fprime(unsigned int num)
{

}

int main(int argc, char **argv)
{
	if (argc != 2)
		return (printf("\n") , 0);
	unsigned int num = atoi(argv[1]);
	fprime(num);
	return (int)num;
}

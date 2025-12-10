
#include <stdio.h>

unsigned int hcf(unsigned int a, unsigned int b)
{
	while (b != 0)
	{
		unsigned int tmp = b;
		b = a % b;
		a = tmp;
	}
	return a;
}

unsigned int lcm(unsigned int a, unsigned int b)
{
	if (!a || !b)
		return 0;
	unsigned int hcf_value = hcf(a, b);
	
	unsigned int lcm = (a * b) / hcf_value;
	return lcm;
}
int main(void)
{
	unsigned int a = 10;
	unsigned int b = 8;
	unsigned int value =  lcm(a, b);
	printf("lcm :: %u" , value);
	return 0;
}
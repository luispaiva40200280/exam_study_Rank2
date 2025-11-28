#include <unistd.h>
void print_bits(unsigned char octet)
{
	int bits = 8;
	unsigned char bit = 0;
	while(--bits)
	{
		bit = (octet >> bits & 1) + '0';
		write(1, &bit, 1);
	}
}

int main(void)
{
	unsigned char octet = '0';
	print_bits(octet);
}

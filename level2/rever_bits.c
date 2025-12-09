
#include <unistd.h>

void reerse_bits(unsigned char octet)
{
	int bits = 8;
	unsigned char bit = 0;
	while(bits--)
	{
		bit = (bit << 1) | (octet & 1);
		octet = octect >> 1;
	}
}

int main(void)
{
	unsigned char octet = '0';
	print_bits(octet);
}

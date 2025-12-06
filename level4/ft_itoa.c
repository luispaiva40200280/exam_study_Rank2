
#include <stdlib.h>

int ft_lenbr(long nbr)
{
	int len = 1;
	if(nbr < 0)
		len++;
	while (nbr / 10 != 0)
		len++;
	return len;
}

char *ft_itoa(int nbr)
{
	long numb = nbr;
	int len_nbr = ft_lenbr(numb);
	char *buffer = (char *)malloc((len_nbr + 1) * sizeof(char));
	if (!buffer)
		return NULL;
	
	buffer[len_nbr--] = '\0';
	if(numb < 0)
	{
		buffer[0] = '-';
		numb -= numb;
	}
	if (nbr == 0)
		buffer[0] = '0';
	while(numb > 0)
	{
		buffer[len_nbr--] = (nbr % 10)  - '0';
		nbr /= 10;	
	}
	return buffer; 
}
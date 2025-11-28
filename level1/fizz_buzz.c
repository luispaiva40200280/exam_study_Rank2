#include <unistd.h>

void ft_ptstr(char *str)
{
	while(*str)
	{
		write(1, str, 1);
		str++;
	}
	write(1, "\n", 1);
}

void ft_putnbr(int nbr)
{
	
    char c;

    if (nbr == 100)  // special case, only in 1..100 range
    {
        write(1, "100", 3);
        return;
    }

    if (nbr >= 10)
    {
        c = (nbr / 10) + '0';
        write(1, &c, 1);
    }

    c = (nbr % 10) + '0';
    write(1, &c, 1);
    write(1, "\n", 1);
}


int main()
{
	int i = 0;
	while (i++ < 100)
	{
		if (i % 5 == 0 && i % 3 == 0)
			ft_ptstr("FIZZBUZZ");
		else if (i % 3 == 0)
			ft_ptstr("FIZZ");
		else if (i % 5 == 0)
			ft_ptstr("BUZZ");
		ft_putnbr(i);
	}
	return (ft_ptstr("\n---everything is ok---\n") , 0);
}
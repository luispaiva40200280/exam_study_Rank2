#include <stdio.h>

void sort_in_tab(int *tab, unsigned int size)
{
	int *nbr1 = tab;
	int *nbr2 = tab + 1;
	int tmp = 0;
	while (size--)
	{
		if (*nbr1 > *nbr2)
		{
			tmp = *nbr1;
			*nbr1 = *nbr2;
			*nbr2 = tmp;
		}
		nbr1++;
		nbr2++;
	}
	
}


int main()
{
	int tab[6] = {1 , 20, 5, 8, 10, 42};
	int i = 0;
	sort_in_tab(tab,6);
	while (i < 6)
	{
		printf("%d , ", tab[i]);
		i++;
	}
	return (0);
}
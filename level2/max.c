
int		max(int *tab, unsigned int len)
{
	if (!tab || len == 0)
		return 0;
	unsigned int i = 0;
	int max = tab[i];
	while (i < len)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
	}
	return max;
}
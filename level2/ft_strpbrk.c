


char *ft_strpbrk(const char *s1, const char *s2)
{
	while(*s1)
	{
		const char *s = s2
		while (*s)
		{
			if (*s1 == *s)
				return (char *)s1;
			s++;
		}
		s1++;
	}
	return NULL;
}


int ft_strchr(const char *str, const char c)
{
	while(*str)
	{
		if (*str == c)
			return 1;
		str++;
	}
	return 0;
}
size_t ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;
	while(s[i] && ft_strchr(accept, s[i]))
		i++;
	return i;
}
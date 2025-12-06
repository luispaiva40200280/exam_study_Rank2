
size_t ft_strchr(const char *str, const char c)
{
	while(*str)
	{
		if (*str == c)
			return 1;
		str++;
	}
	return 0;
}
size_t ft_strcspn(const char *s, const char *reject)
{
	size_t i = 0;
	while(s[i] && !ft_strchr(reject, s[i]))
		i++;
	return i;
}

#include <stdlib.h>

int ft_len(char *str)
{
	int len = 0;
	while(str[len])
		len++;
	return len;
}
char *ft_strdup(char *src)
{
	int len = ft_len(src);
	char *str_cpy = (char *)malloc((len + 1) * sizeof(char)) ;
	if (!str_cpy)
		return NULL;
	str_cpy[len] = '\0';
	while(len-- > 0 )
		str_cpy[len] = src[len];
	return str_cpy;
}
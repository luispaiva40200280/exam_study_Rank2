
#include <stdlib.h>

int ft_strlen(char *str)
{
	int len = 0;
	while(*str++)
		len++;
	return len;
}

char *ft_trim(char *str)
{
	if (!str)
		return NULL;
		
	unsigned int end = ft_strlen(str);
	unsigned int start = 0;
	while(str[start] && (str[start] == ' ' || str[start] == '\t' || str[start] == '\n'))
		start++;
	while (end > start && (str[end - 1] == ' ' || str[end - 1] == '\n' || str[end - 1] == '\t'))
			end--;
	char *str_trim = (char *)malloc((end - start + 1) * sizeof(char));
	int i = 0;
	while (start < end)
		str_trim[i++] = str[start++];
	str_trim[i] = '\0';
	return (str_trim);
}


int count_words(char *str)
{
	int words = 0;
	int in_word = 0;
	if (!str)
		return 	0;
	while(*str)
	{
		if ((*str != ' ' && *str != '\t' && *str != '\n') && !in_word )
		{
			in_word = 1;
			words++;
		}	
		if (*str == ' ' || *str == '\t' || *str == '\n')
			in_word = 0;
		str++;
	}
	return words;
}

char **ft_split(char *str)
{
	if(!str)
		return NULL;
	char *trim_str = ft_trim(str);
	int nbr_words = count_words(trim_str);
	char **array = (char **)malloc((nbr_words + 1)* sizeof(char *));
	int word_index = 0; 
	if(!array)
		return NULL;
	while(*trim_str)
	{
		if (*trim_str == ' ' || *trim_str == '\t' || *trim_str == '\n')
			trim_str++;
		if (*trim_str == '\0')
			break ;
		
		int word_len = 0;
		char *start = trim_str;
		while ((*start != ' ' && *start != '\t' && *start != '\n') && *start)
		{
			word_len++;
			start++;
		}	
		array[word_index] = (char *)malloc((word_len + 1) * sizeof(char));
		if (!array[word_index])
			return (NULL);
		int i = 0; 
		while(i < word_len && (*trim_str != ' ' && *trim_str != '\t' && *trim_str != '\n')) 
			array[word_index][i++] = *trim_str++;
		array[word_index][word_len] = '\0';
		word_index++;	
	}
	array[word_index] = NULL;
	return array;
}

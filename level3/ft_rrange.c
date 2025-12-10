

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int     *ft_rrange(int start, int end)
{
    int len = (end - start) < 0 ? ((end - start) * -1) + 1: (end - start) + 1 ; // ** 
	int *nbrs = malloc(len * sizeof(int));
    
	int i = 0;
	while (i < len)
    {
        if (end <= start)
		        nbrs[i++] = end++;
        else if (end >= start)  
		        nbrs[i++] = end--;
    }
	return (nbrs);
}

int main(void)
{
	int start = 0;
	int end = 10;
	int *arr = ft_rrange(start, end);
    int len = (end - start) < 0 ? (end - start) * -1 : (end - start) ; // ** 
	int i = 0;
	while(i < len)
		printf("%d",arr[i++]);
	printf("\n");
	free(arr);
	return 0;
}

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

/* 
  ** in len = 0;
    if (end - star < 0)
        len = (end - star) * -1;
    else 
        len = end - star
*/
int *ft_range(int start, int end)
{
    int len = (end - start) < 0 ? ((end - start) * -1 ) + 1: (end - start) + 1 ; // ** 
	int *nbrs = malloc(len * sizeof(int));
    
	int i = 0;
	while (i++ < len)
    {
        if (end > start)
		        nbrs[i] = start++;
        else if (end < start)  
		        nbrs[i] = end--;
    }
	return (nbrs);
}

int main(void)
{
	int start = 0;
	int end = 10;
	int *arr = ft_range(start, end);
    int len = (end - start) < 0 ? (end - start) * -1 : (end - start) ; // ** 
	int i = 0;
	while(i++ < len)
		printf("%d",arr[i]);
	printf("\n");
	free(arr);
	return 0;
}

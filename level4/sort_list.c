
#include <stdio.h>
#include <stdlib.h>

typedef struct    s_list
{
    struct s_list *next;
    int          *data;
}                 t_list;

t_list *sort_list(t_list *lst,int (*cmp)(int, int) )
{
	int *tmp;
	t_list *sort_list = lst;
	int swap = 1;
	if(!lst)
		return 0;
	
	while (swap)
	{
		swap = 0 ;
		t_list *current = sort_list;
		while(current && current->next)
		{
			if (!(*cmp)(*(current->data), *(current->next->data)))
			{
				tmp = current->data;
				current->data = current->next->data;
				current->next->data = tmp;
				swap = 1 ;
			}
			current = current->next;
		}
	}
	return sort_list;
}

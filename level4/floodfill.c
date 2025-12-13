
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct	s_point 
{
	int x;
	int y;
} 		t_point;


void floodfill(char **tab, t_point size, t_point begin)
{
	char c_repalece = 'F';
	int row = begin.y;
	int col = begin.x;
	
	if (row < 0 || col < 0 || row >= size.y  || col >= size.x)
		return ;
		
	char target = tab[row][col];
	if (tab[row][col] == c_repalece || tab[row][col] != target)
		return ;
	tab[row][col] = c_repalece;
	
	floodfill(tab, size, (t_point) {row - 1, col});
	floodfill(tab, size, (t_point) {row + 1, col});
	floodfill(tab, size, (t_point) {row, col - 1});
	floodfill(tab, size, (t_point) {row, col + 1});	
}


// Helper function to create area from zone
char **make_area(char **zone, int height)
{
    char **area = (char **)malloc(sizeof(char *) * height);
    if (!area)
        return NULL;
    
    for (int i = 0; i < height; i++)
    {
        int len = 0;
        while (zone[i][len])
            len++;
        
        area[i] = (char *)malloc(sizeof(char) * (len + 1));
        if (!area[i])
            return NULL;
        
        for (int j = 0; j <= len; j++)
            area[i][j] = zone[i][j];
    }
    
    return area;
}

// Helper function to print the area
void print_tab(char **tab, int height)
{
    for (int i = 0; i < height; i++)
    {
        printf("%s\n", tab[i]);
    }
}

// Helper function to free area
void free_area(char **area, int height)
{
    for (int i = 0; i < height; i++)
        free(area[i]);
    free(area);
}

int main(void)
{
    char *zone[] = {
        "11111111",
        "10001001",
        "10010001",
        "10110001",
        "11100001",
    };  // ✓ Added semicolon
    
    t_point size = {8, 5};
    t_point begin = {2, 2};
    
    char **area = make_area(zone, 5);
    
    printf("Before:\n");
    print_tab(area, 5);
    
    floodfill(area, size, begin);
    
    printf("\nAfter:\n");  // ✓ Fixed
    print_tab(area, 1);
    
    free_area(area, 1);
    
    return 0;
}
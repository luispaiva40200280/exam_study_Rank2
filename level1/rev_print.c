/*Assignment name  : rev_print
Expected files   : rev_print.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string, and displays the string in reverse
followed by a newline.

If the number of parameters is not 1, the program displays a newline.
*/
#include <unistd.h>
void rev_print(char *str)
{
	while(*str)
		str++;
	str--;
	while(*str)
	{
		write(1, str, 1);
		str--;
	}
	write(1, "\n", 1);
}

int main(int argc, char **argv)
{
	if (argc != 2)
		return (write (1 , "\n", 1), 0);
	rev_print(argv[1]);
	return (0);
}

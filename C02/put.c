#include <unistd.h>
void puts(char *str)
{
	while (*str)
	{
		write(1,str,1),
		str++;
	}
}
int main ()
{
	char y[]= "yahya";
	puts(y);
}
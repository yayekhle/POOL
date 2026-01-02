#include <stdio.h>
void rev(char *str)
{
	if (*str == '\0')
		return;
	
	rev(str+1);
	write(1,str,1);
}
int main ()
{
	rev("abcd");
}
#include <stdio.h>
int len(char *str)
{
	char *start = str;
	while (*str)
	{
		str++;
	}
	return str - start;
}
int  main ()
{
	char y[]= "fghjk";
	printf("%d",len(y));	
}
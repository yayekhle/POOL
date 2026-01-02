#include <unistd.h>
#include <stdio.h>
void swap(char *y ,char *x)
{
	char temp = *y;
	*y = *x;
	*x = temp;
}
void sortalpha(char *c)
{
	char *end = c;
	while (*end)
	{
		end++;
	}
	end--;
	while (c < end)
	{
		char *j = c;
		while (j < end)
		{
			if (*j > *(j+1))
			{
				swap(j,(j+1));
			}
			j++;
		}
		end--;
	}
}
int main ()
{
	char y[] = "dcba";
	sortalpha(y);
	printf("%s",y);
}
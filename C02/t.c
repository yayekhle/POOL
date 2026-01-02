#include <stdio.h>
void swap(char *x,char *y)
{
	char temp = *x;
	*x = *y;
	*y = temp;
}
void sort_alpha(char *str)
{
	char *end = str;
	while (*end)
	{
		end++;
	}
	end--;
	while (str < end)
	{
		char *y = str;
		while (y < end)
		{
			if (*y > *(y+1))
			{
				swap(y,(y+1));
			}
			y++;
		}
		end--;
	}
}
int main ()
{
	char y[] = "dcba";
	sort_alpha(y);
	printf("%s",y);
}
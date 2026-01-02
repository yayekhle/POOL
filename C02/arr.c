#include <stdio.h>
void swap(int *x, int *y)
{
	int temp = *x;
	*x = *y;
	*y = temp;
}
void ft_rev(int *tab, int size)
{
	int *i = tab;
	int *j = (tab + size -1); 
	while (i < j)
	{
		swap(i,j);
		i++;
		j--;
	}
}
int main()
{
	int y[]= {1,2,3,4,5,6};
	ft_rev(y,6);
	int i = 0;
	while (i < 6)
	{
		printf("%d",*(y+i));
		i++;
	} 
}
#include <stdio.h>
#include <stdlib.h>

int main(int ac,char **av)
{
    if (ac != 2)
    {
        printf("\n");
        return 0;
    }
    
    int n = atoi(av[1]);
    int i = 2;

    while (i <= n)
    {
        if (n % i == 0)
        {
            printf("%d",i);
            if (n != i)
                printf("*");
            n /= i;
        }
        i++;
    }
    return 0;
}

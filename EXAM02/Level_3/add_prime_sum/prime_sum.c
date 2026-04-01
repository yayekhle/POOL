#include <stdlib.h>
#include <stdio.h>
int main(int ac ,char **av)
{
    if (ac == 2)
    {
        int  i = 0;
        int n = atoi(av[1]);
        int s = 2;
        while (s <= n) 
        {
            if(n % s == 0)
                s += n;
            s++;
        }
        printf("s ==== %d\n",n);
    }
    return 0;
}
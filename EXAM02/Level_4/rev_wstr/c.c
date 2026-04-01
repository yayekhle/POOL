#include <unistd.h>
int main(int ac , char **av)
{
    if (ac == 2)
    {
        int i = 0;
        int end;
        while (av[1][i])
            i++;
         while (--i >= 0)
        {
            end = i;
            while (i >= 0 && av[1][i] != ' ')
                i--;
            write(1,&av[1][i + 1],end -i);
            if(i >= 0) 
                write(1," ",1);
        }
    }
    write(1,"\n",1);
    return 0;
}
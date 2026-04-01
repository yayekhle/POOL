#include <unistd.h>

int main(int ac, char **av)
{
    if (ac > 1)
    {
        int i = 0, start, end;
        char *s = av[1];

        while (s[i] && s[i] <= 32) 
            i++;
        
        start = i;
        while (s[i] && s[i] > 32) 
            i++;
        end = i;
        
        while (s[i] && s[i] <= 32) 
            i++;

        while (s[i])
        {
            while (s[i] && s[i] > 32)
                write(1, &s[i++], 1);
            
            while (s[i] && s[i] <= 32) i++;
            
            write(1, " ", 1); 
        }
        write(1, &s[start], end - start);
    }
    write(1, "\n", 1);
    return (0);
}
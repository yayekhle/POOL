#include "h.h"
#include <stdlib.h>

void	print_bits(unsigned char octet)
{
    unsigned char c;
    int i = 8;
    while ((i--) > 0)
    {
        c = (octet >> i & 1) + 48;
        write(1,&c,1);
    }
}

int ft_atoi_base(char *str, int base)
{
    int i = 0;
    int r = 0;
    int s = 1;
    int c;
    if(str[i] == '-')
    {
        s = -1;
        i++;
    }
    while (str[i]) 
    {
        if(str[i] >= '0' && str[i] <= '9')
            c = str[i] - 48;
        else if(str[i] >= 'a' && str[i] <= 'z')
            c = str[i] - 87;
        else if(str[i] >= 'A' && str[i] <= 'Z')
            c = str[i] - 55;
        else
         break;
        if (c >= base)
            break;
        r = r * base +c;
        i++;
    }
    return r * s;
}

unsigned int lcm(unsigned int a, unsigned int b)
{
    unsigned int n;

    if (a == 0 || b == 0)
        return (0);
    if (a > b)
        n = a;
    else
        n = b;
    while (n % a != 0 || n % b != 0)
        n++;
    return (n);
}

void    ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
    if (!f)
        return;
    while (begin_list)
    {
        (*f)(begin_list->data);
        begin_list = begin_list->next;
    }
}

char **ft_plit(char *s)
{
    int i = 0, j, k = 0;
    char **tab = malloc(1000 * sizeof(char *));
    while (s[i])
    {
        
        while (s[i] && s[i] <= 32) 
            i++; 
        if (s[i])
        {
            j = 0;
            while (s[i + j] > 32) j++;
            tab[k] = malloc(j + 1);
            j = 0;
            while (s[i] > 32)
                tab[k][j++] = s[i++];
            tab[k++][j] = '\0';
        }
    }
    tab[k] = NULL;
    return (tab);
}


void ft_list_remove_if(t_list **l, void *ref, int (*cmp)())
{
    int (*f)(void *, void *) = (void *)cmp; 
    
    if (!l || !*l) return;
    t_list *t = *l;
    
    if (!f(t->data, ref))
    {
        *l = t->next;
        free(t);
        ft_list_remove_if(l, ref, cmp);
    }
    else
        ft_list_remove_if(&t->next, ref, cmp);
}


void ft_list_remove_if(t_list **l, void *ref, int (*cmp)())
{
    int (*f)(void *,void*) = (void *)cmp;
    if(!l || !*l)
        return;
    t_list *t = *l;
    if(!f(t->data,ref))
    {
        *l = t->next;
        free(t);
        ft_list_remove_if(l, ref, cmp);
    }
    else 
        ft_list_remove_if(&t->next,ref,cmp)
}


int    ft_list_size(t_list *begin_list)
{
    int i = 0;
    while (begin_list) {
        i++;
        begin_list = begin_list ->next;
    }
    return i;
}

unsigned char    reverse_bits(unsigned char octet)
{
    unsigned char    result = 0;
    int              i = 8;

    while (i--)
    {
        result = (result << 1) | (octet & 1);
        octet >>= 1;
    }
    return (result);
}
unsigned char    reverse_bits(unsigned char octet)
{
    int i = 8;
    unsigned char c = 0;
    while (i--) {
        c = (c << 1) | (octet & 1)  ;
        octet >>= 1;
    }
}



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


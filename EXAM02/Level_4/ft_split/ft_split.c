#include <stdlib.h>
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
#include <stdlib.h>
char **ft_split(char *s)
{
    int i = 0;
    int k = 0;
    int j;
    char **tab = malloc(1000 * sizeof(char *));
    while (s[i]) 
    {
        while (s[i] && s[i] <= 32) 
            i++;
        if(s[i])
        {
            j = 0;
            while (s[i + j] > 32)
                j++;
            tab[k] = malloc(j + 1);
            j = 0;
            while (s[i] > 32)
                tab[k][j] = s[i++];
            tab[k++][j] = '\0';
        }
    }
    tab[k] = NULL;
    return tab;
}
char **ftsplit(char *s)
{
    int i = 0;
    int k = 0;
    int j;
    char **tab = malloc(1000 * sizeof(char *));
    while (s[i]) 
    {   
        while (s[i] && s[i] <= 32)
            i++;
        if(s[i])
        {
            j = 0;
            while (s[i + j] > 32)
                j++;
            tab[k] = malloc(j+ 1);
            j= 0;
            while (s[i] > 32)
                tab[k][j++] = s[i++];
            tab[k++][j] = '\0';
        }
    }
    tab[k] = NULL;
    return tab;
}

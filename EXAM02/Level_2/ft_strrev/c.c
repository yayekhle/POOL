char    *ft_strrev(char *str)
{
    char *start = str;
    char *end = str;
    char tmp;

    while (*end)
        end++;
    while (end > start)
    {
        tmp = start;
        *start = *end;
        *end = start;
        start++;
        end--;
    }
    return str;
    
}
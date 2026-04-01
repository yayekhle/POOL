int ft_ato_base(const char *str, int base)
{
    int result = 0;
    int sign = 1;
    int i = 0;
    int c;

    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            c = str[i] - '0';
        else if (str[i] >= 'A' && str[i] <= 'F')
            c = str[i] - '7';
        else if (str[i] >= 'a' && str[i] <= 'f')
            c = str[i] - 'W';
        else
            break;
        if (c >= base)
            break;

        result = result * base + c;
        i++;
    }
    return (sign * result);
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
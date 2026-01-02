#include <stdio.h>
#include "ft_point.h"

int main(void)
{
    t_point p;

    p.x = 3;
    p.y = 7;

    printf("Point coordinates: (%d, %d)\n", p.x, p.y);

    return 0;
}

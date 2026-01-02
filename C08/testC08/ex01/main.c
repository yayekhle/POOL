#include <stdio.h>
#include "ft_boolean.h"

int main(int argc, char **argv)
{
    if (EVEN(argc))
        printf("%s", EVEN_MSG);
    else
        printf("%s", ODD_MSG);

    t_bool test_true = TRUE;
    t_bool test_false = FALSE;

    printf("TRUE = %d, FALSE = %d\n", test_true, test_false);

    return SUCCESS;
}

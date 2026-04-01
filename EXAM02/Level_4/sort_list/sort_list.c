#include "list.h"

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
    t_list *h = lst;
    int t;

    while (lst && lst->next)
    {
        if (!cmp(lst->data, lst->next->data))
        {
            t = lst->data;
            lst->data = lst->next->data;
            lst->next->data = t;
            lst = h;
        }
        else
            lst = lst->next;
    }
    return (h);
}

#include <stdlib.h>
#include "h.h"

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
void list_remove_if(t_list **l, void *ref, int (*cmp)())
{
    int (*f)(void *,void*) = (void *)cmp;
    if(!l||!*l)
        return;
    t_list *t = *l;
    if(!f(t->data,ref))
    {
        *l = t->next;
        free(t);
        ft_list_remove_if(l,ref,cmp);
    }
    else
        ft_list_remove_if(&t->next,ref,cmp);
}

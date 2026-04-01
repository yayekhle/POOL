/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_int_tab.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moguenia <moguenia@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 08:24:39 by alex              #+#    #+#             */
/*   Updated: 2026/03/31 15:06:11 by moguenia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// 




#include <stdio.h>
void swappp(int *s1, int *s2)
{
    int tmp = *s1;
    *s1 = *s2;
    *s2 = tmp; 
    
}

void	sort_in_tab(int *tab, unsigned int size)
{
	int i = 0;
	int j;


    while (i < size -1) 
    {
        j = i+1;
        while (j < size)
        {
            if (tab[i] > tab[j])
                {

                    int tmp = tab[i];
                    tab[i] = tab[j];
                    tab[j] = tmp;
                }
            j++;
        }
        i++;
    }
}

int main()
{
    int tab[] = {2, 5,9,8,6,3,27,2,7,72,7,2,7,1,8};
    
    
    int i = 0;
    sort_in_tab(tab, 15);
    while(i < 15)
    {
        printf("%d\n",tab[i]);
        i++;
    }
}
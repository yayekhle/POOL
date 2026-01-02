/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:42:26 by yayekhle          #+#    #+#             */
/*   Updated: 2025/08/17 16:12:51 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b ;
	*b = temp;
}

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		ft_swap(&tab[i], &tab[size - 1]);
		i++;
		size--;
	}
}
// int main ()
// {
// 	int size = 6 ;
// 	int tab[6] = {1,2,3,4,5,6};
// 	int i = 0;
// 	while (i < size)
// 	{
// 		printf("%d",tab[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	ft_rev_int_tab(tab,size);
// 	i = 0;
// 	while (i < size)
// 	{
// 		printf("%d",tab[i]);
// 		i++;
// 	}
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:28:56 by yayekhle          #+#    #+#             */
/*   Updated: 2025/09/01 15:28:57 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	size;
	int	i;

	if (min >= max)
		return (NULL);
	size = max - min;
	range = malloc(sizeof(int) * size);
	if (range == NULL)
		return (NULL);
	i = 0;
	while (min < max)
	{
		range[i] = min;
		i++;
		min++;
	}
	return (range);
}

// int main(void)
// {
//     int min = 2;
//     int max = 0;
//     int *tab;
//     tab = ft_range(min, max); 
//     int i = 0;
//     while (i < (max - min))
//     {
//         printf("%d ", tab[i]);
//         i++;
//     }
//     printf("\n");
//     free(tab);
//     return 0;
// }

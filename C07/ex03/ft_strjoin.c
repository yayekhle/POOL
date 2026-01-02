/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:24:17 by yayekhle          #+#    #+#             */
/*   Updated: 2025/09/01 15:24:41 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*s;
	int		i;
	int		j;
	int		x;

	s = malloc(sizeof(strs));
	i = 0;
	x = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			s[x++] = strs[i][j++];
		}
		j = 0;
		while (sep[j] && i != size - 1)
		{
			s[x++] = sep[j++];
		}
		i++;
	}
	s[x] = '\0';
	return (s);
}
// #include <stdio.h>
// int	main(void)
// {
//     char *strs[] = {"Hello", "world", "this", "is", "a", "test"};
// 	int size = 6;
// 	char *sep = " ";
// 	int	i = 0;
// 	char	*all_together = ft_strjoin(size, strs, sep);

// 	printf("New string: %s\n", all_together);
// 	free(all_together);
// }
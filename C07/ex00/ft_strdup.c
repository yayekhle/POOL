/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:30:18 by yayekhle          #+#    #+#             */
/*   Updated: 2025/09/01 15:30:19 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	int		len_src;
	char	*space;

	i = 0;
	len_src = len(src);
	space = malloc(sizeof(char) * (len_src + 1));
	if (space == NULL)
		return (NULL);
	while (src[i])
	{
		space[i] = src[i];
		i++;
	}
	space[i] = '\0';
	return (space);
}

// int main ()
// {
// 	char y[] = "yahya hh kk ";
// 	printf("%s",ft_strdup(y));
// }
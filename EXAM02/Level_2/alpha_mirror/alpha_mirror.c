/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/11 19:25:18 by alex              #+#    #+#             */
/*   Updated: 2026/03/31 20:26:42 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

// void	alpha_mirror(char *str)
// {
// 	char	mirror;
// 	int		i;

// 	i = 0;
// 	while (str[i] != '\0')
// 	{
// 		if (str[i] >= 'a' && str[i] <= 'z')
// 			mirror = 'z' - (str[i] - 'a');
// 		else if (str[i] >= 'A' && str[i] <= 'Z')
// 			mirror = 'Z' - (str[i] - 'A');
// 		else
// 			mirror = str[i];
// 		write(1, &mirror, 1);
// 		i++;
// 	}
// }

// int	main(int argc, char **argv)
// {
// 	if (argc == 2)
// 		alpha_mirror(argv[1]);
// 	write(1, "\n", 1);
// 	return (0);
// }



#include <unistd.h>

// int	main(int argc, char **argv)
// {
// 	int		i;
// 	char	c;

// 	if (argc == 2)
// 	{
// 		i = 0;
// 		while (argv[1][i])
// 		{
// 			c = argv[1][i];
// 			if (c >= 'a' && c <= 'z')
// 				c = 'z' - (c - 'a');
// 			else if (c >= 'A' && c <= 'Z')
// 				c = 'Z' - (c - 'A');
// 			write(1, &c, 1);
// 			i++;
// 		}
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }

int main (int ac, char **av)
{
	int i = 0;
	char c;

	if (ac == 2)
	{
		while (av[1][i])
		{
			c = av[1][i];
			if (c >= 'a' && c <= 'z')
				c = 'z' - (c - 'a');
			else if (c >= 'A' && c <= 'Z')
				c = 'Z' - (c - 'A');
			write(1,&c,1);
			i++;
		}
	}
	write(1,"\n",1);
	
}
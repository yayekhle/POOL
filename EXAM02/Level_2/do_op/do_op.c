/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/12 14:37:12 by alex              #+#    #+#             */
/*   Updated: 2026/03/31 20:36:13 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

// int	do_op(int a, char op, int b)
// {
// 	int	result;

// 	result = 0;
// 	if (op == '*')
// 		result = a * b;
// 	else if (op == '+')
// 		result = a + b;
// 	else if (op == '-')
// 		result = a - b;
// 	else if (op == '/')
// 		result = a / b;
// 	else if (op == '%')
// 		result = a % b;
// 	return (result);
// }

// int	main(int argc, char **argv)
// {
// 	int	a;
// 	int	b;

// 	a = atoi(argv[1]);
// 	b = atoi(argv[3]);
// 	if (argc == 4)
// 		printf("%i", do_op(a, argv[2][0], b));
// 	printf("\n");
// 	return (0);
// }



int main(int ac, char **av)
{
	int a;
	int b;

	int result;
	if (ac == 4)
	{
		a = atoi(av[1]);
		b = atoi(av[3]);


		if (av[2][0] == '+')
			result = a + b;

		else if (av[2][0] == '-')
			result = a - b;
		

		else if (av[2][0] == '*')
			result = a * b;
		

		else if (av[2][0] == '/')
			result = a / b;
		

		else if (av[2][0] == '%')
			result = a % b;

		printf("%d" , result);
	}
	printf("\n");

}

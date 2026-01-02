/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 21:13:59 by yayekhle          #+#    #+#             */
/*   Updated: 2025/09/01 00:01:51 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	res ;

	res = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		res *= nb ;
		nb--;
	}
	return (res);
}
// int main ()
// {
// 	printf("%d",ft_iterative_factorial(3));
// }
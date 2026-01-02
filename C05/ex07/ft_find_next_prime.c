/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 21:08:04 by yayekhle          #+#    #+#             */
/*   Updated: 2025/08/27 16:39:57 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	if (nb <= 1)
		return (0);
	i = 2;
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return (2);
	while (!ft_is_prime(nb))
		nb++;
	return (nb);
}
int	main(void)
{
	printf("Next prime after %d is %d\n", -10, ft_find_next_prime(-10));
	printf("Next prime after %d is %d\n", 0, ft_find_next_prime(0));
	printf("Next prime after %d is %d\n", 10, ft_find_next_prime(10));
	printf("Next prime after %d is %d\n", 2, ft_find_next_prime(2));
	printf("Next prime after %d is %d\n", 8, ft_find_next_prime(8));
	printf("Next prime after %d is %d\n", 14, ft_find_next_prime(14));
	printf("Next prime after %d is %d\n", 7, ft_find_next_prime(7));
	printf("Next prime after %d is %d\n", 9, ft_find_next_prime(9));
	return (0);
}

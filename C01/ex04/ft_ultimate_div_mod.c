/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:39:20 by yayekhle          #+#    #+#             */
/*   Updated: 2025/08/17 13:40:22 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	x ;
	int	y ;

	x = *a;
	y = *b;
	*a = x / y ;
	*b = x % y;
}
// int main ()
// {
// 	int a ;
// 	int b ;
// 	ft_ultimate_div_mod(&a,&b);
// 	printf("div %i",a);
// 	printf("mod %i",b);
// }
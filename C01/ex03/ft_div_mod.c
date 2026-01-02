/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yayekhle <yayekhle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:38:38 by yayekhle          #+#    #+#             */
/*   Updated: 2025/08/17 13:39:02 by yayekhle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b ;
	*mod = a % b ;
}
// int main ()
// {
// 	int  a , b , div , mod;
// 	a = 10;
// 	b = 2 ;
// 	ft_div_mod(a,b,&div,&mod);
// 	printf("mod = %d", mod);
// 	printf("div = %d", div);
// }
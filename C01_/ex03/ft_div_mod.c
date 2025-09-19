/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 23:06:19 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/24 02:07:45 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// #include <stdio.h>

// int	main(void)
// {
// 	int div;
// 	int mod;
// 	int a;
// 	int b;
// 	printf("Please input a and b : ");
// 	scanf("%d %d", &a, &b);
// 	ft_div_mod(a, b, &div, &mod);
// 	printf("\ndiv = %d\nmod = %d", div, mod);
// }
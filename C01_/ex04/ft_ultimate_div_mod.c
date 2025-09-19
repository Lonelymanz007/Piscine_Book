/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/22 22:17:53 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/24 02:07:58 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	i;

	i = *a;
	*a = (*a) / (*b);
	*b = (i) % (*b);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	c;
// 	int	d;

// 	printf("Please input the value of a and b respectively : ");
// 	scanf("%d %d", &c, &d);
// 	ft_ultimate_div_mod(&c, &d);
// 	printf("The value of *a is %d and \n value of *b is %d", c, d);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 22:38:45 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/24 02:07:32 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	mid;

	mid = *a;
	*a = *b;
	*b = mid;
}

// #include <stdio.h>

// int	main(void)
// {
// 	int a;
// 	int b;
// 	printf("Input the 2 number : ");
// 	scanf("%d %d",&a, &b);

// 	printf("\nValue before swap %d and %d", a, b);

// 	ft_swap(&a, &b);
// 	printf("\nValue after swap %d and %d", a, b);
// }
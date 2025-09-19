/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 17:54:50 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/29 20:44:56 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	ans;

	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	ans = nb;
	while (--nb > 0)
	{
		ans *= nb;
	}
	return (ans);
}

// #include <stdio.h>
// int	main(void)
// {
//     printf("The output is %d", ft_iterative_factorial(7));
// }
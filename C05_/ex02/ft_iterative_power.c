/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 20:47:24 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/30 23:31:47 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	nb_start;

	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	if ((nb == 0) && (power == 0))
		return (1);
	nb_start = nb;
	while (power > 1)
	{
		nb *= nb_start;
		power--;
	}
	return (nb);
}

// #include <stdio.h>
// int	main(void)
// {
// 	printf("The output is %d", ft_iterative_power(2, 3));
// }
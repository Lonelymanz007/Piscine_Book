/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 01:43:56 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/01 23:40:54 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_find_next_prime(int nb);
int	ft_check_prime(int nb);
int	convert_to_prime(int nb);

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if ((nb == 1) || (nb <= 0))
		return (0);
	while (i <= nb / 2)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	convert_to_prime(int nb)
{
	int	i;

	i = 1;
	while (1)
	{
		if (i > nb / 2)
			return (ft_find_next_prime(i));
		i += 2;
	}
}

int	ft_find_next_prime(int nb)
{
	while (1)
	{
		if (ft_is_prime(nb))
		{
			return (nb);
		}
		nb++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int check;
// 	check = 272;
// 	printf("| num %d | next prime = %d ", check, ft_find_next_prime(check));
// }
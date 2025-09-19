/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 01:43:48 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/30 21:34:36 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	ans;

	ans = 1;
	while (ans * ans <= nb)
	{
		if (ans * ans == nb)
			return (ans);
		ans++;
	}
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	printf("The output is %d", ft_sqrt(121));
// }
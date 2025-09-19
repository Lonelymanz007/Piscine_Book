/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 01:07:57 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/31 01:05:07 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	ans;

	if (index < 0)
		return (-1);
	if ((index == 1) || (index == 2))
		return (1);
	if (index <= 1)
		return (index);
	ans = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	return (ans);
}

// #include <stdio.h>
// int main()
// {
//     printf("The output is %d", ft_fibonacci(7));
// }
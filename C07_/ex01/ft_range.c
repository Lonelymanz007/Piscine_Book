/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 19:01:07 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/05 21:12:27 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*mid;
	int	i;

	i = 0;
	mid = malloc(sizeof(int) * (max - min));
	if (mid == NULL)
		return (NULL);
	if (min >= max)
		return (NULL);
	while (min < max)
	{
		mid[i] = min;
		min++;
		i++;
	}
	return (mid);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int i;
// 	i = 0;
// 	int min = 11;
// 	int max = 10;
// 	int *ans;
// 	ans = ft_range(min, max);
// 	while (i < (max - min))
// 	{
// 		printf("%d", ans[i]);
// 		i++;
// 	}
// }
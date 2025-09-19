/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 00:01:47 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/07 22:38:38 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	i = 0;
	*range = malloc(sizeof(int) * (max - min));
	if (range == NULL)
	{
		*range = NULL;
		return (-1);
	}
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	while (min < max)
	{
		(*range)[i] = min;
		min++;
		i++;
	}
	return (i);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int i;
// 	i = 0;
// 	int min = 10;
// 	int max = 12;
// 	int *ans;
// 	int size;
// 	size = ft_ultimate_range(&ans, min, max);
// 	while (i < (max - min))
// 	{
// 		printf("%d\n", ans[i]);
// 		i++;
// 	}
// 	printf("size %d\n", size);
// 	free(ans);
// }
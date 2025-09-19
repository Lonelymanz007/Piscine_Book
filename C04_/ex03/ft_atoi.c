/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 00:22:54 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/01 23:09:52 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str)
{
	int	i;
	int	j;
	int	ans;

	i = 0;
	j = 0;
	ans = 0;
	while ((str[i] == ' ') || ((str[i] >= 9) && (str[i] <= 13)))
	{
		i++;
	}
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			j++;
		i++;
	}
	while (str[i] <= '9' && str[i] >= '0')
	{
		ans = (ans * 10) + (str[i] - '0');
		i++;
	}
	if (j % 2 != 0)
		return (-ans);
	return (ans);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *re = "     ---+--+1234ab567";
// 	int i = ft_atoi(re);
// 	printf("The output is %d ", i);
// }
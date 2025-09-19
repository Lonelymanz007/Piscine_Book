/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 22:31:25 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/25 16:18:56 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	ans;

	i = 0;
	if (*str == '\0')
	{
		ans = 1;
	}
	while (str[i] != '\0')
	{
		if ((str[i] > 47) && (str[i] < 58))
		{
			ans = 1;
		}
		else
		{
			ans = 0;
			break ;
		}
		i++;
	}
	return (ans);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char K;

// 	printf("Input : ");
// 	scanf("%s", &K);
// 	printf("%d", ft_str_is_numeric(&K));
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 19:24:57 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/25 22:46:59 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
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
		if ((str[i] <= 90) && (str[i] >= 65))
		{
			ans = 1;
		}
		else if ((str[i] <= 122) && (str[i] >= 97))
		{
			ans = 1;
		}
		else
		{
			return (0);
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
//     scanf("%s", &K);
//     printf("%d", ft_str_is_alpha(&K));
// }

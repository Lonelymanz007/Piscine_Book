/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 22:39:08 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/25 16:19:14 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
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
// int main()
// {
//     char K;

// 	printf("Input : ");
//     scanf("%s", &K);
//     printf("%d", ft_str_is_uppercase(&K));
// }
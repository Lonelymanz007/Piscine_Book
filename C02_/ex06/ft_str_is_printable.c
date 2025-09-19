/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 22:41:50 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/25 16:19:23 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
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
		if ((str[i] < 32) || (str[i] == 127))
		{
			ans = 0;
			break ;
		}
		else
		{
			ans = 1;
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
//     printf("%d", ft_str_is_printable(&K));
// }
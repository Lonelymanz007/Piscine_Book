/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 04:20:01 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/28 02:56:19 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[i] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		if (str[i] - to_find[j] == 0)
		{
			while (to_find[j] != '\0')
			{
				if (str[i + j] != to_find[j])
				{
					break ;
				}
				j++;
			}
			if (to_find[j] == '\0')
				return (str + i);
		}
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char a[] = "The world is big.";
// 	char b[] = "f";
// 	char *ans = ft_strstr(a, b);

// 	printf("The output is : %s", ans);
// }
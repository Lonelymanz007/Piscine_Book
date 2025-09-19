/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 15:36:48 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/07 22:38:22 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_str_count(char *str)
{
	int	count;

	count = 0;
	while (str[count] != '\0')
	{
		count++;
	}
	return (count);
}

char	*ft_strdup(char *src)
{
	char	*d;
	int		i;

	i = 0;
	d = malloc(sizeof(char) * ft_str_count(src) + 1);
	if (d == NULL)
		return (NULL);
	while (src[i] != '\0')
	{
		d[i] = src[i];
		i++;
	}
	d[i] = '\0';
	return (d);
}
// #include <stdio.h>

// int	main(void)
// {
// 	printf("%s", ft_strdup("HelloWorld"));
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 03:30:35 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/25 22:52:20 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	i = 0;
	while ((src[i] != '\0') && (i < n))
	{
		dest[i] = src[i];
		i++;
	}
	return (dest);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char *sr = "Hello my name is ";
// 	char dest[100];
// 	int i;

// 	ft_strncpy(dest, sr, 3);
// 	i = 0;

// 	while (dest[i])
// 	{
// 		printf("%c", dest[i]);
// 		i++;
// 	}
// }
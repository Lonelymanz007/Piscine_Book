/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 00:05:36 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/11 15:52:07 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	char	*d;
	int		i;

	i = 0;
	d = malloc(sizeof(char) * (str_len(src) + 1));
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

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*array;
	int			i;

	array = malloc(sizeof(struct s_stock_str) * (ac + 1));
	i = 0;
	while (i < ac)
	{
		array[i].size = str_len(av[i]);
		array[i].str = av[i];
		array[i].copy = ft_strdup(av[i]);
		i++;
	}
	array[i].str = 0;
	return (array);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char		*av[] = {"Book", "lnwza007", "100"};
// 	int			ac;
// 	t_stock_str	*tab;
// 	int			i;

// 	ac = 3;
// 	tab = ft_strs_to_tab(ac, av);
// 	i = 0;
// 	while (tab[i].str)
// 	{
// 		printf("[%d]\nsize: %d\nstr: %s\ncopy: %s\n\n", i, tab[i].size,
// 			tab[i].str, tab[i].copy);
// 		i++;
// 	}
// 	return (0);
// }

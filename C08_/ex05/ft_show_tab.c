/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 01:53:55 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/11 05:31:02 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>
#include <stdlib.h>

// struct s_stock_str	*ft_strs_to_tab(int ac, char **av);
// void				ft_show_tab(struct s_stock_str *par);

// int	str_len(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i])
// 		i++;
// 	return (i);
// }

// char	*ft_strdup(char *src)
// {
// 	char	*d;
// 	int		i;

// 	i = 0;
// 	d = malloc(sizeof(char) * (str_len(src) + 1));
// 	if (d == NULL)
// 		return (NULL);
// 	while (src[i] != '\0')
// 	{
// 		d[i] = src[i];
// 		i++;
// 	}
// 	d[i] = '\0';
// 	return (d);
// }
// struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
// {
// 	t_stock_str	*array;
// 	int			i;

// 	array = malloc(sizeof(struct s_stock_str) * str_len(*av + 1));
// 	i = 0;
// 	while (i < ac)
// 	{
// 		array[i].size = str_len(av[i]);
// 		array[i].str = av[i];
// 		array[i].copy = ft_strdup(av[i]);
// 		i++;
// 	}
// 	array[i].str = 0;
// 	return (array);
// } 
void	ft_printchar(char *str)
{
	int	i;

	i = -1;
	while (str[++i])
		write(1, &str[i], 1);
}

void	ft_putnbr(int nb)
{
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else
	{
		write(1, &"0123456789"[nb % 10], 1);
	}
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	index;

	index = 0;
	while (par[index].str)
	{
		ft_printchar(par[index].str);
		write(1, "\n", 1);
		ft_putnbr(par[index].size);
		write(1, "\n", 1);
		ft_printchar(par[index].copy);
		write(1, "\n", 1);
		index++;
	}
}
// int	main(int argc, char **argv)
// {
// 	struct s_stock_str	*stock_str;

// 	stock_str = ft_strs_to_tab(argc, argv);
// 	if (!stock_str)
// 		return (1);
// 	ft_show_tab(stock_str);
// }

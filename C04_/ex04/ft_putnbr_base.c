/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 01:42:30 by tphuwian          #+#    #+#             */
/*   Updated: 2025/05/30 00:33:30 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	str_length(char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	char_ch(char *base)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	if (str_length(base) == 0 || str_length(base) == 1)
		return (0);
	while (i < str_length(base) - 1)
	{
		j = i + 1;
		while (j < str_length(base))
		{
			if (base[i] == '+' || base[i] == '-' || base[j] == '-'
				|| base[j] == '+')
				return (0);
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	nb;

	nb = nbr;
	if (char_ch(base) == 0)
		return ;
	else
	{
		if (nb < 0)
		{
			write(1, "-", 1);
			nb = -nb;
		}
		if (nb > str_length(base) - 1)
		{
			ft_putnbr_base(nb / str_length(base), base);
			ft_putnbr_base(nb % str_length(base), base);
		}
		else
		{
			write(1, &base[nb % str_length(base)], 1);
		}
	}
}

// #include <stdio.h>

// 	int main()
// 	{
// 		ft_putnbr_base(12, "0123456789");
// 	}
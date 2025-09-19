/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tphuwian <tphuwian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 21:05:45 by tphuwian          #+#    #+#             */
/*   Updated: 2025/06/07 23:32:10 by tphuwian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_str_length(int size, char **strs)
{
	int	index;
	int	j;
	int	n;

	index = 0;
	n = 0;
	while (index < size)
	{
		j = 0;
		while (strs[index][j++])
			n++;
		index++;
	}
	return (n);
}

int	ft_str_length2(char *sep)
{
	int	i;

	i = 0;
	while (sep[i])
		i++;
	return (i);
}

void	write_data(int size, char **strs, char *box, char *sep)
{
	int	i;
	int	j;
	int	k;
	int	m;

	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			box[k++] = strs[i][j++];
		m = 0;
		while (sep[m] && i < size - 1)
			box[k++] = sep[m++];
		i++;
	}
	box[k] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*box;

	if (size < 1)
	{
		box = malloc(sizeof(char) * 1);
		box[0] = '\0';
		return (box);
	}
	box = malloc(sizeof(char) * (ft_str_length(size, strs) + ((size - 1)
					* ft_str_length2(sep))) + 1);
	if (box == NULL)
		return (NULL);
	write_data(size, strs, box, sep);
	return (box);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	*sep;
// 	int		size;
// 	char	*all;

// 	char	*str[3] = {"hello", "hi", "yes"};
// 	sep = "---";
// 	size = 0;
// 	all = ft_strjoin(size, str, sep);
// 	printf("%s\n", all);
// 	free(all);
// }

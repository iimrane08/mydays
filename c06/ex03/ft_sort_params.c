/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 10:11:58 by aisabri           #+#    #+#             */
/*   Updated: 2026/08/25 21:31:45 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_avcmp(char *a, char *b)
{
	int	i;

	i = 0;
	while (b[i] && a[i] == b[i])
		i++;
	if (a[i] == b[i])
		return (0);
	else
		return (a[i] - b[i]);
}

void	sort_params(char **a, char **b, int size)
{
	int		i;
	int		j;
	char	*save;

	i = 1;
	while (i < size - 1)
	{
		j = 1;
		while (j < size - 1)
		{
			if (ft_avcmp(a[j], b[j + 1]) > 0)
			{
				save = a[j];
				a[j] = b[j + 1];
				b[j + 1] = save;
			}
			j++;
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	int	i;
	int	j;

	sort_params(av, av, ac);
	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			write(1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

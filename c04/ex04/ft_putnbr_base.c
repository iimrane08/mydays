/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 17:42:10 by aisabri           #+#    #+#             */
/*   Updated: 2026/08/23 23:54:02 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	invalidargs(char *base)
{
	int	i;
	int	j;
	int	baselen;

	baselen = ft_strlen(base);
	i = 0;
	if (baselen < 2)
		return (1);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (1);
		j = i + 1;
		while (base[j] != '\0')
		{
			if (base[i] == base[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		lenbase;
	long	nb;

	lenbase = ft_strlen(base);
	nb = nbr;
	if (invalidargs(base) == 1)
		return ;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= lenbase)
		ft_putnbr_base(nb / lenbase, base);
	write(1, &base[nb % lenbase], 1);
}

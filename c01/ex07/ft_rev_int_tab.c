/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 15:34:50 by aisabri           #+#    #+#             */
/*   Updated: 2026/08/13 21:03:00 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	f;
	int	l;
	int	save;

	f = 0;
	l = size - 1;
	while (f < l)
	{
		save = tab[f];
		tab[f] = tab[l];
		tab[l] = save;
		f++;
		l--;
	}
}

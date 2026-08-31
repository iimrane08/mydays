/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisabri <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 10:52:15 by aisabri           #+#    #+#             */
/*   Updated: 2026/08/30 18:06:51 by aisabri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;
	int	pos;

	i = 0;
	pos = ft_strlen(dest);
	while (src[i])
	{
		dest[pos + i] = src[i];
		i++;
	}
	dest[pos + i] = '\0';
	return (dest);
}

int	strs_len(int size, char **strs, char *sep)
{
	int	len;
	int	i;

	i = 0;
	len = 0;
	while (i < size)
	{
		len += ft_strlen(strs[i]);
		i++;
	}
	len += ft_strlen(sep) * (size - 1);
	return (len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		total_len;
	char	*arr;

	if (size == 0)
	{
		arr = malloc(1);
		arr[0] = '\0';
		return (arr);
	}
	total_len = strs_len(size, strs, sep);
	arr = malloc(total_len + 1);
	if (arr == 0)
		return (NULL);
	arr[0] = '\0';
	i = 0;
	while (i < size)
	{
		ft_strcpy(arr, strs[i]);
		if (i < size - 1)
			ft_strcpy(arr, sep);
		i++;
	}
	return (arr);
}

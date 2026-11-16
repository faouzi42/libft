/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 14:26:50 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/11/09 19:26:32 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	get_digit(char *str, long nb)
{
	unsigned int	i;

	if (nb < 0)
		nb *= -1;
	i = 0;
	while (nb > 9)
	{
		str[i++] = (char)(nb % 10 + '0');
		nb /= 10;
	}
	str[i++] = (char)nb + '0';
	str[i] = '\0';
	return (i);
}

char	*ft_itoa(int n)
{
	char			str[12];
	char			temp;
	unsigned int	start;
	unsigned int	end;

	end = get_digit(str, (long)n);
	if (n < 0)
	{
		str[end++] = '-';
		str[end] = '\0';
	}
	start = 0;
	while (start < --end)
	{
		temp = str[start];
		str[start++] = str[end];
		str[end] = temp;
	}
	return (ft_strdup(str));
}

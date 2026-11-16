/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:16:38 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/11/09 19:37:14 by yfaouzi          ###   ########.fr       */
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

void	ft_putnbr_fd(int n, int fd)
{
	char			str[12];
	unsigned int	end;

	if (fd < 0)
		return ;
	end = get_digit(str, (long)n);
	if (n < 0)
		write(fd, "-", 1);
	while (end--)
		write(fd, str + end, 1);
}

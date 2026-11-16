/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 09:25:37 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/11/01 20:10:15 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*p1;
	unsigned char const	*p2;

	p1 = dest;
	p2 = src;
	if (p1 > p2)
	{
		while (n--)
			p1[n] = p2[n];
	}
	else
	{
		while (n--)
			*p1++ = *p2++;
	}
	return (dest);
}

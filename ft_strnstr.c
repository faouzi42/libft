/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:24:56 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/11/05 17:34:29 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	littlen;

	if (!*little)
		return ((char *)big);
	littlen = ft_strlen(little);
	while (len && *big)
	{
		if (len < littlen)
			return (NULL);
		if (!ft_strncmp(big, little, littlen))
			return ((char *)big);
		big++;
		len--;
	}
	return (NULL);
}

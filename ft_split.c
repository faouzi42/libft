/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 18:31:55 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/11/11 17:14:07 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	count_word(char const *str, char c)
{
	unsigned int	ctr;

	ctr = 0;
	while (*str)
	{
		while (*str == c)
			str++;
		if (*str)
		{
			ctr++;
			while (*str && *str != c)
				str++;
		}
	}
	return (ctr);
}

static char	**free_all(char **arr, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
		free(arr[i++]);
	free(arr);
	return (NULL);
}

static char	**get_word(char **arr, char const *str, char c)
{
	size_t	start;
	size_t	end;
	size_t	i;

	start = 0;
	i = 0;
	while (str[start])
	{
		while (str[start] && str[start] == c)
			start++;
		end = start;
		if (str[start])
		{
			while (str[end] && str[end] != c)
				end++;
			arr[i] = ft_substr(str + start, 0, end - start);
			if (!arr[i])
				return (free_all(arr, i));
			i++;
		}
		start = end;
	}
	arr[i] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;

	if (!s)
		return (NULL);
	arr = malloc(sizeof(*arr) * (count_word(s, c) + 1));
	if (!arr)
		return (NULL);
	return (get_word(arr, s, c));
}

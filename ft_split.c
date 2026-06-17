/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 22:17:10 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/17 23:43:14 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static size_t	tab_len(char **tab)
{
	size_t	len;

	len = 0;
	while (tab && tab[len])
		len++;
	return (len);
}

static char	**append_to_tab(char **old, char *src, size_t n)
{
	char	**result;
	size_t	i;

	result = malloc(sizeof(char *) * (tab_len(old) + 2));
	i = -1;
	while (old && old[++i])
		result[i] = old[i];
	result[i] = ft_substr(src, 0, n);
	result[i + 1] = NULL;
	free(old);
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	char	*str;
	char	*start;
	size_t	len;

	str = (char *)s;
	result = malloc(sizeof(char *));
	*result = NULL;
	while (*str)
	{
		while (*str && *str == c)
			str++;
		start = str;
		while (*str && *str != c)
			str++;
		len = str - start;
		if (start < str)
			result = append_to_tab(result, start, len);
	}
	return (result);
}

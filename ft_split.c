/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 22:17:10 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/19 12:26:31 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	**append_to_tab(char **old, char *src, size_t n)
{
	char	**result;
	size_t	i;
	size_t	len;

	len = 0;
	while (old && old[len])
		len++;
	result = malloc(sizeof(char *) * (len + 2));
	i = 0;
	while (old && old[i])
	{
		result[i] = old[i];
		i++;
	}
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

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:33:05 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/17 18:52:20 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include "libft.h"

static char	*find_str(const char *big, const char *little, size_t last_start)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	while (i < last_start)
	{
		j = i;
		k = 0;
		while (little[k] && big[j] == little[k])
		{
			if ((ft_strlen(little) - 1) == k)
				return (((char *)big + i));
			j++;
			k++;
		}
		i++;
	}
	return (NULL);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	big_len;
	size_t	little_len;

	big_len = ft_strlen(big);
	little_len = ft_strlen(little);
	if (little_len == 0)
		return ((char *)big);
	if (big_len < len)
		len = big_len;
	if (len < little_len)
		return (NULL);
	return (find_str(big, little, (len - little_len + 1)));
}

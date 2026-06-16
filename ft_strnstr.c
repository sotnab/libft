/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:33:05 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/16 23:54:42 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	little_len;

	little_len = ft_strlen(little);

	if (little_len == 0)
		return ((char *)big);

	if (len == 0 || len < little_len)
		return (NULL);
		
	i = 0;
	while (i < (len - little_len))
	{
		j = 0;
		k = i;
		while (little[j++] == big[k++])
			if (j == little_len)
				return ((char *)big + i);
		i++;
	}
	return (NULL);
}

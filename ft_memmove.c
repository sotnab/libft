/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:15:30 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/18 18:27:15 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = -1;
	if (dest < src)
		return (ft_memcpy(dest, src, n));
	else
	{
		while (1)
		{
			n--;
			((char *)dest)[n] = ((char *)src)[n];
			if (n == 0)
				break ;
		}
	}
	return (dest);
}

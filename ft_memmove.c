/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:15:30 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:07:32 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/** @brief Move content of n bytes from src to dest
 *
 * @param dest	pointer to destination
 * @param src	pointer to source
 * @param n		number of bytes to move
 * @return		address of destination
 * @retval 0	when dest or src is NULL
 */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	if (!dest || !src)
		return (NULL);
	if (dest < src)
		return (ft_memcpy(dest, src, n));
	else if (n != 0)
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

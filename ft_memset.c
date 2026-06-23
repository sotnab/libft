/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 16:09:16 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:07:57 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/** @brief Set n bytes of memory to a specified value
 *
 * @param s		pointer to memory
 * @param c		value
 * @param n		number of bytes to set
 * @return		address of s
 * @retval s	when s is NULL
 */
void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	if (!s)
		return (s);
	i = 0;
	while (i < n)
		((char *)s)[i++] = c;
	return (s);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:02:45 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:07:13 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/** @brief Compare n bytes of memory
 *
 * @param s1	first pointer to memory
 * @param s2	second pointer to memory
 * @param n		number of bytes to compare
 * @return		difference between memory
 * @retval 0	when s1 or s2 is NULL
 */
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*first;
	unsigned char	*second;

	if (!s1 || !s2)
		return (0);
	first = (unsigned char *)s1;
	second = (unsigned char *)s2;
	i = 0;
	while (i < n && first[i] == second[i])
		i++;
	if (i == n)
		return (0);
	return (first[i] - second[i]);
}

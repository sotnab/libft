/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:02:45 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:05:33 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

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

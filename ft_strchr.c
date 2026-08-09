/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 15:02:56 by wbaran            #+#    #+#             */
/*   Updated: 2026/08/09 13:56:57 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strchr(const char *s, int c)
{
	char	*ptr;
	char	chr;

	if (!s)
		return (NULL);
	ptr = (char *)s;
	chr = (char)c;
	while (*ptr && *ptr != chr)
		ptr++;
	if (*ptr == chr)
		return (ptr);
	return (NULL);
}

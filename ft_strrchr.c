/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 15:25:41 by wbaran            #+#    #+#             */
/*   Updated: 2026/08/09 14:54:48 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strrchr(const char *s, int c)
{
	char	*ptr;
	char	*result;
	char	chr;

	if (!s)
		return (NULL);
	ptr = (char *)s;
	chr = (char)c;
	result = NULL;
	while (*ptr)
	{
		if (*ptr == chr)
			result = ptr;
		ptr++;
	}
	if (*ptr == chr)
		result = ptr;
	return (result);
}

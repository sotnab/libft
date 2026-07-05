/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:33:20 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:07:00 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief Checkif character is in charset
 *
 * @param c			character
 * @param charset	set of characters
 * @return			status
 * @retval 0		when character is not in charset
 * @retval 1		when character is in charset
 */
static int	is_in_charset(char c, char const *set)
{
	while (*set)
		if (c == *set++)
			return (1);
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*result;
	char	*start;
	char	*end;
	size_t	size;

	if (!s1)
		return (NULL);
	start = (char *)s1;
	if (!start)
		return (start);
	while (*start && is_in_charset(*start, set))
		start++;
	end = start;
	while (*end && *(end + 1))
		end++;
	while (start < end && is_in_charset(*end, set))
		end--;
	size = end - start + 1;
	if (*start)
		size++;
	result = malloc(sizeof(char) * size);
	if (!result)
		return (NULL);
	ft_strlcpy(result, start, size);
	return (result);
}

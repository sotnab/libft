/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:56:37 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:10:28 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief Create a new string that is a part of a string
 *
 * @param s		source
 * @param start	starting position
 * @param len	number of character to be copied
 * @return		pointer to copied string
 * @retval NULL	if memory allocation fails or s is NULL
 */
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	j;
	char	*result;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i] && i < start)
		i++;
	j = i;
	while (s[j] && j < start + len)
		j++;
	result = malloc((j - i + 1) * sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, (char *)s + i, j - i + 1);
	return (result);
}

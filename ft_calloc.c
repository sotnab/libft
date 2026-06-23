/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:22:35 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:04:43 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief allocate memory filled with zeros
 *
 * @param nmemb	number of elements
 * @param size	size of element
 * @return		allocated cleared memory
 * @retval NULL	memory allocation error	or integer overflow
 */
void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	calculated;
	void	*result;

	calculated = nmemb * size;
	if (size != 0 && nmemb > (__INT_MAX__ / size))
		return (NULL);
	result = malloc(calculated);
	if (!result)
		return (NULL);
	ft_bzero(result, calculated);
	return (result);
}

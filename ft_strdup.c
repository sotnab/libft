/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:12:21 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 13:14:26 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief Create a duplicate of a string
 *
 * @param s		string to duplicate
 * @return		pointer to duplicate string
 * @retval NULL	if memory allocation fails
 */
char	*ft_strdup(const char *s)
{
	size_t	length;
	char	*result;

	length = ft_strlen(s);
	result = malloc((length + 1) * sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, s, length + 1);
	return (result);
}

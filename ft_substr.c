/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:56:37 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/17 14:24:27 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	*empty_str(void)
{
	char	*result;

	result = malloc(sizeof(char));
	if (!result)
		return (NULL);
	*result = '\0';
	return (result);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	size_t	src_len;
	size_t	rest_len;

	src_len = ft_strlen(s);
	if (src_len <= start)
		return (empty_str());
	rest_len = ft_strlen((char *)s + start);
	if (len > rest_len)
		len = rest_len;
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, (char *)s + start, len + 1);
	return (result);
}

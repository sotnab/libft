/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 13:54:05 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/16 23:35:01 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
	The strlcpy() and strlcat() take the full size of the buffer (not just the length) and guarantee to NUL-terminate the result
	(as long as size is larger than 0 or, in the case of strlcat(), as long as there is at least one byte free in dst).
	Note that a byte for the NUL should be included in size.  Also note that strlcpy() and strlcat() only operate on true “C” strings.
	This means that for strlcpy() src must be NUL-terminated and for strlcat() both src and dst must be NUL-terminated.

	The strlcpy() function copies up to size - 1 characters from the NUL-terminated string src to dst, NUL-terminating the result.
	The strlcat() function appends the NUL-terminated string src to the end of dst.  It will append at most size - strlen(dst) - 1 bytes,
	NUL-terminating the result.

	The strlcpy() and strlcat() functions return the total length of the string they tried to create.
	For strlcpy() that means the length of src. For strlcat() that means the initial length of dst plus
	the length of src.  While this may seem somewhat confusing, it was done to make truncation detection simple.

	Note, however, that if strlcat() traverses size characters without finding a NUL, the length of the string
	is considered to be size and the destination string will not be NUL-terminated (since there was no space for the NUL).
	This keeps strlcat() from running off the end of a string.  In practice this should not happen
	(as it means that either size is incorrect or that dst is not a proper “C” string). 
	The check exists to prevent potential security problems in incorrect code.
*/

#include <stddef.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	total_len;

	i = 0;
	while (dst[i] && i < size)
		i++;
	if (i == size)
		return (size + ft_strlen(src));
	total_len = ft_strlen(dst) + ft_strlen(src);
	if (size == 0)
		return (total_len);
	j = 0;
	while (src[j] && i < size - 1)
		dst[i++] = src[j++];
	if (i < size)
		dst[i] = '\0';
	return (total_len);
}

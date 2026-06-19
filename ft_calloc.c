/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:22:35 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/19 16:31:02 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <errno.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	calculated;
	size_t	i;
	void	*result;

	calculated = nmemb * size;
	if (size != 0 && nmemb > (__INT_MAX__ / size))
	{
		errno = ENOMEM;
		return (NULL);
	}
	result = malloc(calculated);
	if (!result)
		return (NULL);
	i = 0;
	while (i < calculated)
		*((char *)result + i++) = 0;
	return (result);
}

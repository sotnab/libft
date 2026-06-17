/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:22:35 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/17 18:55:32 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	calculated;
	size_t	i;
	void	*result;

	calculated = nmemb * size;
	// TODO integer overflow
	result = malloc(calculated);
	if (!result)
		return (NULL);
	i = 0;
	while (i < calculated)
		*((char *)result + i++) = 0;
	return (result);
}

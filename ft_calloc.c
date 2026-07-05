/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:22:35 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:06:29 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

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

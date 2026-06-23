/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:06:17 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 15:07:47 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/** @brief Fill memory with zeros
 *
 * @param s		memory address
 * @param n		length
 */
void	ft_bzero(void *s, size_t n)
{
	if (s)
		ft_memset(s, 0, n);
}

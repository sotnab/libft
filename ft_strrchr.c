/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 15:25:41 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:04:47 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strrchr(const char *s, int c)
{
	char	*current;
	char	chr;

	if (!s)
		return (NULL);
	current = (char *)s;
	chr = (char)c;
	while (*current)
		current++;
	while (current > (char *)s && *current != chr)
		current--;
	if (*current == chr)
		return (current);
	return (NULL);
}

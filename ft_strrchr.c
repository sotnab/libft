/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 15:25:41 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:10:11 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/** @brief Find the last occurence of a character in string
 *
 * @param s		pointer to string
 * @param c		character to find
 * @return		pointer to character found
 * @retval NULL	character is not found or s is NULL
 */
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

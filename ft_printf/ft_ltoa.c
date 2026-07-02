/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ltoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:33:41 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/27 18:24:34 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/** @brief Calculate the number of characters required to print a long value.
 *
 * @param n     value whose decimal length must be determined
 * @return      number of characters needed for the representation
 */
static size_t	longlen(long n)
{
	size_t	len;

	len = 1;
	if (n < 0)
		len++;
	while (n >= 10 || n <= -10)
	{
		len++;
		n /= 10;
	}
	return (len);
}

/** @brief Fill a preallocated buffer with the decimal representation of a long.
 *
 * The digits are written from right to left and the buffer is terminated with
 * a null byte.
 *
 * @param str   destination buffer
 * @param n     value to convert
 * @param len   length of the buffer
 * @return      pointer to the converted string
 */
static char	*convert_long(char *str, long n, int len)
{
	str[len--] = '\0';
	if (n < 0)
		str[0] = '-';
	if (n == 0)
		str[0] = '0';
	while (n != 0)
	{
		if (n > 0)
			str[len--] = '0' + (n % 10);
		else
			str[len--] = '0' - (n % 10);
		n /= 10;
	}
	return (str);
}

/** @brief Convert a long integer into a null-terminated decimal string.
 *
 * @param n     value to convert
 * @return      newly allocated decimal string, or NULL on allocation failure
 */
char	*ft_ltoa(long n)
{
	size_t	len;
	char	*result;

	len = longlen(n);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	return (convert_long(result, n, len));
}

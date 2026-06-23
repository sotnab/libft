/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 09:43:49 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 11:45:41 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/** @brief Calculate the number of characters needed to display passed integer
 *
 * @param n		number
 * @return		number of characters
 */
static size_t	intlen(int n)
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

/** @brief Convert integer to an ascii string
 *
 * @param str	string
 * @param n		number
 * @param len	length of str
 * @return		pointer to converted string
 */
static char	*convert_int(char *str, int n, int len)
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

/** @brief Convert integer to an ascii string
 *
 * @param n		number
 * @return		pointer to converted string
 * @retval NULL	memory allocation fail
 */
char	*ft_itoa(int n)
{
	size_t	len;
	char	*result;

	len = intlen(n);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	return (convert_int(result, n, len));
}

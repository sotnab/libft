/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultohex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:01:45 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:18:19 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

static void	convert_long(unsigned long number, int uppercase, char *str)
{
	const char	*charset = "0123456789abcdef";
	const char	*charset_up = "0123456789ABCDEF";

	if (uppercase)
		*str = charset_up[number % 16];
	else
		*str = charset[number % 16];
	if (number >= 16)
		convert_long(number / 16, uppercase, str - 1);
}

/** @brief Convert long to a hexadecimal ascii string
 *
 * @param number	number to be converted
 * @param uppercase	uppercase
 * @return			string containing number in hexadecimal form
 */
char	*ft_ultohex(unsigned long number, int uppercase)
{
	char			*result;
	unsigned long	copy;
	size_t			len;

	len = 0;
	if (number == 0)
		len = 1;
	copy = number;
	while (copy > 0)
	{
		copy /= 16;
		len++;
	}
	result = ft_calloc(len + 1, sizeof(char));
	convert_long(number, uppercase, result + len - 1);
	return (result);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ascii.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 17:33:50 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/27 18:24:34 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

/** @brief Print a single character using the current formatting flags.
 *
 * The function clears flags that are irrelevant to character output and then
 * sends the character to the shared formatted output path.
 *
 * @param c      character to print
 * @param flags  formatting flags for the conversion
 * @return       number of bytes written to STDOUT
 */
int	print_char(unsigned char c, t_flags flags)
{
	flags.precision = -1;
	flags.prefix = 0;
	flags.zeros = 0;
	flags.sign = 0;
	flags.space = 0;
	return (print_formatted_char(c, flags));
}

/** @brief Print a string, applying precision when requested.
 *
 * If the input string is NULL, the function uses the `(null)` placeholder.
 * The precision flag is respected by truncating the string before printing.
 *
 * @param str     string to print, or NULL
 * @param flags   formatting flags for the conversion
 * @return        number of bytes written to STDOUT
 */
int	print_str(const char *str, t_flags flags)
{
	char	*result;
	char	*temp;

	temp = (char *)str;
	flags.prefix = 0;
	flags.sign = 0;
	flags.space = 0;
	flags.zeros = 0;
	if (!str)
		temp = "(null)";
	if (str && flags.precision >= 0)
		result = ft_substr(str, 0, flags.precision);
	else
		result = ft_strdup(temp);
	return (print_formatted(result, flags));
}

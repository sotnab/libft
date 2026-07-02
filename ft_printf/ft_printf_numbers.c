/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_numbers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 17:35:17 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:27:24 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

/** @brief Print a pointer address or `(nil)` for NULL pointers.
 *
 * The pointer is converted to hexadecimal and prefixed with `0x`, while the
 * formatting flags are reset to values that make sense for pointer output.
 *
 * @param p      pointer to print
 * @param flags  formatting flags for the conversion
 * @return       number of bytes written to STDOUT
 */
int	print_pointer(void *p, t_flags flags)
{
	char	*result;

	flags.hex_uppercase = 0;
	flags.sign = 0;
	flags.zeros = 0;
	flags.precision = -1;
	if (p)
	{
		result = ft_ultohex((unsigned long)p, flags.hex_uppercase);
		result = ft_strjoin_free(ft_strdup("0x"), result);
	}
	else
		result = ft_strdup("(nil)");
	return (print_formatted(result, flags));
}

/** @brief Convert and print a signed integer with the requested formatting.
 *
 * The function applies the relevant flag conflicts, handles sign and space
 * prefixes, and uses precision or zero-padding rules as required.
 *
 * @param number   integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int	print_int(int number, t_flags flags)
{
	char	*result;

	handle_int_conflicts(&flags);
	if (number < 0)
		flags.negative = 1;
	result = ft_ltoa(ft_abs((long)number));
	if (flags.precision >= 0)
		result = apply_precision(result, flags.precision);
	if (flags.zeros)
	{
		if (flags.negative || flags.space || flags.sign)
			flags.width--;
		result = apply_precision(result, flags.width);
		flags.width = 0;
	}
	if (flags.negative)
		result = ft_strjoin_free(ft_strdup("-"), result);
	if (flags.space && !flags.negative)
		result = ft_strjoin_free(ft_strdup(" "), result);
	if (flags.sign && !flags.negative)
		result = ft_strjoin_free(ft_strdup("+"), result);
	return (print_formatted(result, flags));
}

/** @brief Convert and print an unsigned integer with precision support.
 *
 * The function clears sign-related flags and applies precision formatting
 * before sending the converted value to the shared output path.
 *
 * @param number   unsigned integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int	print_uint(unsigned int number, t_flags flags)
{
	char	*result;

	flags.sign = 0;
	flags.space = 0;
	result = ft_ltoa(number);
	if (flags.precision)
		result = apply_precision(result, flags.precision);
	return (print_formatted(result, flags));
}

/** @brief Convert an unsigned integer to hexadecimal and print it.
 *
 * The function respects the `#` prefix flag and applies precision formatting
 * before sending the final string to the shared output routine.
 *
 * @param number   integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int	print_hex(unsigned int number, t_flags flags)
{
	char	*result;

	flags.sign = 0;
	flags.space = 0;
	if (number == 0)
		flags.prefix = 0;
	result = ft_ultohex((unsigned long)number, flags.hex_uppercase);
	if (flags.precision)
		result = apply_precision(result, flags.precision);
	if (flags.prefix && flags.hex_uppercase)
		result = ft_strjoin_free(ft_strdup("0X"), result);
	else if (flags.prefix)
		result = ft_strjoin_free(ft_strdup("0x"), result);
	return (print_formatted(result, flags));
}

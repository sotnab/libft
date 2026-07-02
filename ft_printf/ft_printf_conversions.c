/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conversions.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 09:41:47 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:44:38 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"
#include "ft_printf.h"

/** @brief Parse a conversion specifier and dispatch it to the proper handler.
 *
 * The function advances past the '%' character, parses the optional flags,
 * width, and precision, updates the number of consumed characters, and
 * passes the result to the conversion-specific handler.
 *
 * @param args         variable arguments list
 * @param conversion   pointer to the '%' character in the format string
 * @param step         pointer to the total number of consumed characters
 * @return             number of bytes written to STDOUT
 */
int	handle_conversion(va_list args, char *conversion, int *step)
{
	t_flags	flags;
	char	*start;

	start = conversion;
	flags = create_flags();
	conversion = handle_flags(++conversion, &flags);
	if (ft_isdigit(*conversion))
		flags.width = ft_atoi(conversion);
	while (ft_isdigit(*conversion))
		conversion++;
	if (*conversion == '.')
		flags.precision = ft_atoi(++conversion);
	while (ft_isdigit(*conversion))
		conversion++;
	*step += conversion - start;
	return (handle_type(args, conversion, flags));
}

/** @brief Parse the optional formatting flags from a conversion specifier.
 *
 * The function walks through the flag characters and updates the flag state
 * for the current conversion.
 *
 * @param conversion   pointer to the first character after the '%'
 * @param flags        pointer to the flag structure to update
 * @return             pointer to the first non-flag character
 */
char	*handle_flags(char *conversion, t_flags *flags)
{
	const char	*c_flags = "-+0# ";

	while (ft_strchr(c_flags, *conversion))
	{
		if (*conversion == '-')
			flags->align_left = 1;
		if (*conversion == '0')
			flags->zeros = 1;
		if (*conversion == '+')
			flags->sign = 1;
		if (*conversion == ' ')
			flags->space = 1;
		if (*conversion == '#')
			flags->prefix = 1;
		conversion++;
	}
	return (conversion);
}

/** @brief Select the appropriate conversion handler based on the type.
 *
 * The function reads the conversion character, extracts the matching argument
 * from the variadic list, and forwards it to the formatter for that type.
 *
 * @param args         variable arguments list
 * @param type         pointer to the conversion character
 * @param flags        formatting flags for the current conversion
 * @return             number of bytes written to STDOUT
 */
int	handle_type(va_list args, char *type, t_flags flags)
{
	if (*type == 'c')
		return (print_char((unsigned char)va_arg(args, unsigned int), flags));
	else if (*type == 's')
		return (print_str(va_arg(args, char const *), flags));
	else if (*type == 'p')
		return (print_pointer(va_arg(args, void *), flags));
	else if (*type == 'd' || *type == 'i')
		return (print_int(va_arg(args, signed int), flags));
	else if (*type == 'u')
		return (print_uint(va_arg(args, unsigned int), flags));
	else if (*type == 'x' || *type == 'X')
	{
		if (*type == 'X')
			flags.hex_uppercase = 1;
		return (print_hex(va_arg(args, unsigned int), flags));
	}
	else if (*type == '%')
		return (write(STDOUT_FILENO, "%", sizeof(char)));
	return (0);
}

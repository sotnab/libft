/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conversions.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 09:41:47 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:12:44 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"
#include "ft_printf.h"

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

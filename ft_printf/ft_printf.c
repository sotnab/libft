/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 17:42:23 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:17:08 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdarg.h>
#include "libft.h"
#include "ft_printf.h"

/** @brief Printf takes format string that contains conversions
 * used to display data of different types. Provided with conversions
 * it takes argument from list and prints them out into STDOUT
 * 
 * @param format	string parameter with conversion flags
 * @param ...		variable number of parameters matching conversion flags
 * @return			number of bytes printed into STDOUT
 */
int	ft_printf(const char *format, ...)
{
	int		bytes;
	int		step;
	char	*conversion;
	va_list	args;

	bytes = 0;
	va_start(args, format);
	while (*format)
	{
		conversion = ft_strchr(format, '%');
		if (conversion)
		{
			step = write(STDOUT_FILENO, format, conversion - format);
			bytes += step;
			bytes += handle_conversion(args, conversion, &step);
			format += step + 1;
		}
		if (!conversion)
		{
			bytes += write(STDOUT_FILENO, format, ft_strlen(format));
			break ;
		}
	}
	va_end(args);
	return (bytes);
}

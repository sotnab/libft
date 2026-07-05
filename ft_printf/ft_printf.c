/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 17:42:23 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:11:40 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdarg.h>
#include "libft.h"
#include "ft_printf.h"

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

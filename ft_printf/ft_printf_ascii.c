/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ascii.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 17:33:50 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:13:05 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

int	print_char(unsigned char c, t_flags flags)
{
	flags.precision = -1;
	flags.prefix = 0;
	flags.zeros = 0;
	flags.sign = 0;
	flags.space = 0;
	return (print_formatted_char(c, flags));
}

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

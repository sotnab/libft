/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 13:49:13 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:15:13 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"
#include "libft.h"

t_flags	create_flags(void)
{
	const t_flags	flags = {0, 0, 0, 0, 0, 0, -1, 0, 0};

	return ((t_flags)flags);
}

char	*apply_precision(char *str, int precision)
{
	int		len;
	char	*zeros;
	char	*result;

	len = ft_strlen(str);
	if (len >= precision)
		return (str);
	zeros = ft_calloc(precision - len + 1, sizeof(char));
	ft_memset(zeros, '0', precision - len);
	result = ft_strjoin_free(zeros, str);
	return (result);
}

char	*ft_strjoin_free(char *s1, char *s2)
{
	char	*result;

	result = ft_strjoin(s1, s2);
	free(s1);
	free(s2);
	return (result);
}

long	ft_abs(long number)
{
	if (number < 0)
		return (-number);
	return (number);
}

void	handle_int_conflicts(t_flags *flags)
{
	if (flags->sign)
		flags->space = 0;
	if (flags->align_left)
		flags->zeros = 0;
	if (flags->precision >= 0)
		flags->zeros = 0;
}

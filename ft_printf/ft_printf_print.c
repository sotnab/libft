/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_print.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 14:27:31 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:12:21 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "ft_printf.h"
#include "libft.h"

int	print_formatted(char *str, t_flags flags)
{
	char	*result;
	char	*temp;
	int		fill;
	int		bytes;

	result = str;
	fill = flags.width - ft_strlen(str);
	if (fill > 0)
	{
		temp = ft_calloc(fill + 1, sizeof(char));
		ft_memset(temp, ' ', fill);
		if (flags.zeros)
			ft_memset(temp, '0', fill);
		if (flags.align_left)
			result = ft_strjoin_free(str, temp);
		else
			result = ft_strjoin_free(temp, str);
	}
	bytes = write(STDOUT_FILENO, result, ft_strlen(result));
	free(result);
	return (bytes);
}

int	print_formatted_char(unsigned char c, t_flags flags)
{
	char	*temp;
	int		fill;
	int		bytes;

	temp = ft_strdup("");
	bytes = 0;
	fill = flags.width - 1;
	if (fill > 0)
	{
		free(temp);
		temp = ft_calloc(fill + 1, sizeof(char));
		ft_memset(temp, ' ', fill);
	}
	if (!flags.align_left)
		bytes += write(STDOUT_FILENO, temp, ft_strlen(temp));
	bytes += write(STDOUT_FILENO, &c, 1);
	if (flags.align_left)
		bytes += write(STDOUT_FILENO, temp, ft_strlen(temp));
	free(temp);
	return (bytes);
}

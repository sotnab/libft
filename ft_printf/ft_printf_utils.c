/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 13:49:13 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:44:19 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"
#include "libft.h"

/** @brief Create a fresh flag structure initialized for the bonus parser.
 *
 * The bonus implementation uses a richer set of formatting flags, and this
 * initializer resets them to their default values before parsing begins.
 *
 * @return   initialized flag structure
 */
t_flags	create_flags(void)
{
	const t_flags	flags = {0, 0, 0, 0, 0, 0, -1, 0, 0};

	return ((t_flags)flags);
}

/** @brief Prefix a string with zeros to match the requested precision.
 *
 * The function creates a new string containing the required number of leading
 * zeros and concatenates it with the original value.
 *
 * @param str         original string representation
 * @param precision   minimum desired length
 * @return            zero-padded string
 */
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

/** @brief Concatenate two strings and free both inputs.
 *
 * The function creates a newly allocated joined string and releases the
 * original buffers once the concatenation is complete.
 *
 * @param s1   first string
 * @param s2   second string
 * @return     joined string
 */
char	*ft_strjoin_free(char *s1, char *s2)
{
	char	*result;

	result = ft_strjoin(s1, s2);
	free(s1);
	free(s2);
	return (result);
}

/** @brief Return the absolute value of a long integer.
 *
 * @param number   value to process
 * @return         absolute value of the input
 */
long	ft_abs(long number)
{
	if (number < 0)
		return (-number);
	return (number);
}

/** @brief Resolve formatting conflicts for integer conversions.
 *
 * The function disables incompatible flag combinations so the final output
 * matches the expected formatting rules.
 *
 * @param flags   pointer to the current formatting flags
 */
void	handle_int_conflicts(t_flags *flags)
{
	if (flags->sign)
		flags->space = 0;
	if (flags->align_left)
		flags->zeros = 0;
	if (flags->precision >= 0)
		flags->zeros = 0;
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 15:48:55 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 11:31:02 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/** @brief Check if c is ascii character
 *
 * @param c		character
 * @return		status
 * @retval 1	c is ascii character
 * @retval 0	c is not ascii character
 */
int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

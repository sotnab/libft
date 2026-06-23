/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 15:55:26 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 11:32:09 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/** @brief Check if c is a printable character
 *
 * @param c		character
 * @return		status
 * @retval 1	c is a printable character
 * @retval 0	c is not a printable character
 */
int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

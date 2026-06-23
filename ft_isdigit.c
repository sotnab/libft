/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 15:44:07 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 11:31:44 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/** @brief Check if c is a digit
 *
 * @param c		character
 * @return		status
 * @retval 1	c is a digit
 * @retval 0	c is not a digit
 */
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

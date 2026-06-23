/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 14:38:26 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 13:06:51 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/** @brief Check if a character is lowercase
 *
 * @param c		character
 * @return		status
 * @retval 0	character is not lowercase
 * @retval 1	character is lowercase
 */
static int	ft_islower(char c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	return (0);
}

/** @brief Return uppercase character
 *
 * @param c		character
 * @return		uppercase character
 * @retval c	if character is not an lowercase letter
 */
int	ft_toupper(int c)
{
	if (ft_islower(c))
		return (c - 32);
	return (c);
}

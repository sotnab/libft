/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 15:01:46 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 13:07:14 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/** @brief Check if a character is uppercase
 *
 * @param c		character
 * @return		status
 * @retval 0	character is not uppercase
 * @retval 1	character is uppercase
 */
static int	ft_isupper(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

/** @brief Return lowercase character
 *
 * @param c		character
 * @return		lowercase character
 * @retval c	if character is not an uppercase letter
 */
int	ft_tolower(int c)
{
	if (ft_isupper(c))
		return (c + 32);
	return (c);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 22:17:10 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 15:25:25 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

// TODO: handle malloc fail

/** @brief Free a string array and its contents.
 * 
 * 	@param tab	string array to be freed
 */
void	free_tab(char **tab)
{
	size_t	i;

	i = 0;
	while (tab && tab[i])
		free(tab[i++]);
	free(tab);
}

/** @brief Append a new string to an array of strings
 *
 * @param old	pointer to an old array
 * @param src	pointer to a string
 * @param n		size of the new string
 * @return		pointer to the new array
 * @retval NULL	memory allocation failed
 */
static char	**append_to_tab(char **old, char *src, size_t n)
{
	char	**result;
	size_t	i;
	size_t	len;

	len = 0;
	while (old && old[len])
		len++;
	result = malloc(sizeof(char *) * (len + 2));
	if (!result)
	{
		free_tab(old);
		return (NULL);
	}
	i = 0;
	while (old && old[i])
	{
		result[i] = old[i];
		i++;
	}
	result[i] = ft_substr(src, 0, n);
	result[i + 1] = NULL;
	free(old);
	return (result);
}

/** @brief Split a string by passed character and create an array of words
 *
 * @param s		string to split
 * @param c		delimiter
 * @return		pointer to an array of words
 * @retval NULL	memory allocation failed
 */
char	**ft_split(char const *s, char c)
{
	char	**result;
	char	*str;
	char	*start;
	size_t	len;

	str = (char *)s;
	result = malloc(sizeof(char *));
	if (!result)
		return (NULL);
	*result = NULL;
	while (str && *str)
	{
		while (*str && *str == c)
			str++;
		start = str;
		while (*str && *str != c)
			str++;
		len = str - start;
		if (start < str)
			result = append_to_tab(result, start, len);
		if (!result)
			return (NULL);
	}
	return (result);
}

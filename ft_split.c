/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 22:17:10 by wbaran            #+#    #+#             */
/*   Updated: 2026/08/09 16:50:41 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief Free a string array and its contents.
 * 
 * 	@param tab	string array to be freed
 */
static void	free_tab(char **tab)
{
	size_t	i;

	i = 0;
	while (tab && tab[i])
		free(tab[i++]);
	free(tab);
}

/** @brief	Get the length of the next word in a string 
 * 			and move pointer pointed to by str to the start of the next word
 *
 * 	@param str	pointer to the current position in the string
 * 	@param sep	separator character
 * 	@return	length of the next word
 */
static int	word_len(char **str, char sep)
{
	char	*end;

	while (**str && **str == sep)
		(*str)++;
	end = *str;
	while (*end && *end != sep)
		end++;
	return (end - *str);
}

/** @brief Count how many words are present in a string.
 *
 * 	@param str	string to analyze
 * 	@param sep	separator character
 * 	@return	number of words found
 */
static size_t	count_words(char *str, char sep)
{
	size_t	words;
	size_t	len;

	words = 0;
	while (*str)
	{
		len = word_len(&str, sep);
		if (len > 0)
			words++;
		str += len;
	}
	return (words);
}

/** @brief	Extract the next word from a string and move pointed
 * 			pointed to by str to next character after current word
 *
 * 	@param str	pointer to the current position in the string
 * 	@param sep	separator character
 * 	@return	newly allocated string containing the next word, or NULL on failure
 */
static char	*extract_word(char **str, char sep)
{
	size_t	len;
	char	*word;

	len = word_len(str, sep);
	if (len > 0)
		word = ft_substr(*str, 0, len);
	*str += len;
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**splitted;
	char	*str;
	size_t	words;
	size_t	i;

	if (!s)
		return (NULL);
	str = (char *)s;
	words = count_words(str, c);
	splitted = ft_calloc(words + 1, sizeof(char *));
	if (!splitted)
		return (NULL);
	i = 0;
	while (i < words)
	{
		splitted[i] = extract_word(&str, c);
		if (!splitted[i])
			return (free_tab(splitted), NULL);
		i++;
	}
	return (splitted);
}

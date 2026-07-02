/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/28 19:33:23 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:39:43 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "libft.h"

/** @brief Create a new string out of passed two
 *
 * @param s1	first string
 * @param s2	second string
 * @return		pointer to created string
 * @retval NULL	if memory allocation failed or both parameters are NULL
 */
static char	*join_buffers(char const *s1, char const *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*result;

	result = NULL;
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	if ((s1_len + s2_len) > 0)
	{
		result = malloc((s1_len + s2_len + 1) * sizeof(char));
		if (!result)
			return (NULL);
		if (s1)
			ft_strlcpy(result, s1, s1_len + 1);
		if (s2)
			ft_strlcpy(result + s1_len, s2, s2_len + 1);
	}
	free((void *)s1);
	free((void *)s2);
	return (result);
}

/** @brief Create a new string that is a part of a string
 * and free the original one
 *
 * @param s		source
 * @param start	starting position
 * @param len	number of character to be copied
 * @return		pointer to copied string
 * @retval NULL	if memory allocation fails or s is NULL
 */
static char	*ft_substr_free(char const *s, unsigned int start, size_t len)
{
	char	*result;

	result = ft_substr(s, start, len);
	free((void *)s);
	return (result);
}

/** @brief Create new buffer, fill with zeros
 * and read BUFFER_SIZE data from file
 * 
 * @param fd	file descriptor
 * @return		new allocated buffer filled with data from file
 * @retval NULL	when memory allocation fails, or there is
 * 				no data to read from file
*/
static char	*new_buffer(int fd)
{
	char	*buffer;
	int		i;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	i = 0;
	while (i < BUFFER_SIZE + 1)
		buffer[i++] = 0;
	if (read(fd, buffer, BUFFER_SIZE) <= 0)
	{
		free(buffer);
		return (NULL);
	}
	return (buffer);
}

/** @brief Function reads next line from file and returns new
 * allocated string with it
 * 
 * @details		function stores remaining data in buffer and frees it
 * 				after it reaches end of file
 * @param fd	file descriptor
 * @return		next line retrieved from file
 * */
char	*get_next_line(int fd)
{
	static char	*buffer[1024] = {};
	char		*result;
	int			i;

	result = NULL;
	if (!buffer[fd])
		buffer[fd] = new_buffer(fd);
	i = -1;
	while (++i >= 0 && buffer[fd])
	{
		if (!buffer[fd][i])
		{
			result = join_buffers(result, buffer[fd]);
			buffer[fd] = new_buffer(fd);
			i = 0;
		}
		if (buffer[fd] && buffer[fd][i] == '\n')
		{
			result = join_buffers(result, ft_substr(buffer[fd], 0, i + 1));
			buffer[fd] = ft_substr_free(buffer[fd], i + 1, BUFFER_SIZE);
			break ;
		}
	}
	return (result);
}

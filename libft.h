/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 16:01:25 by wbaran            #+#    #+#             */
/*   Updated: 2026/08/09 13:32:05 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# include <stddef.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

/** @brief Check if c is a letter
 *
 * @param c		character
 * @return		status
 * @retval 1	char is a letter
 * @retval 0	char is not a letter
 */
int		ft_isalpha(int c);

/** @brief Check if c is a digit
 *
 * @param c		character
 * @return		status
 * @retval 1	c is a digit
 * @retval 0	c is not a digit
 */
int		ft_isdigit(int c);

/** @brief Check if c is an alphanumeric character
 *
 * @param c		character
 * @return		status
 * @retval 1	char is alphanumeric
 * @retval 0	char is not alphanumeric
 */
int		ft_isalnum(int c);

/** @brief Check if c is ascii character
 *
 * @param c		character
 * @return		status
 * @retval 1	c is ascii character
 * @retval 0	c is not ascii character
 */
int		ft_isascii(int c);

/** @brief Check if c is a printable character
 *
 * @param c		character
 * @return		status
 * @retval 1	c is a printable character
 * @retval 0	c is not a printable character
 */
int		ft_isprint(int c);

/** @brief Check if char is a whitespace
 *
 * @param c		character to check
 * @return		status
 * @retval 0	char is a whitespace
 * @retval 1	char is not a whitespace
*/
int		ft_isspace(const char c);

/** @brief Get length of a string
 *
 * @param s		string
 * @return		length of src
 */
size_t	ft_strlen(const char *s);

/** @brief Set n bytes of memory to a specified value
 *
 * @param s		pointer to memory
 * @param c		value
 * @param n		number of bytes to set
 * @return		address of s
 * @retval s	when s is NULL
 */
void	*ft_memset(void *s, int c, size_t n);

/** @brief Fill memory with zeros
 *
 * @param s		memory address
 * @param n		length
 */
void	ft_bzero(void *s, size_t n);

/** @brief Copy contents of not overlapping n bytes from src to dest
 *
 * @param dest	pointer to destination
 * @param src	pointer to source
 * @param n		number of bytes to copy
 * @return		address of destination
 */
void	*ft_memcpy(void *dest, const void *src, size_t n);

/** @brief Move content of n bytes from src to dest
 *
 * @param dest	pointer to destination
 * @param src	pointer to source
 * @param n		number of bytes to move
 * @return		address of destination
 * @retval 0	when dest or src is NULL
 */
void	*ft_memmove(void *dest, const void *src, size_t n);

/** @brief Copy string
 *
 * @param dst	destination
 * @param src	source
 * @param size	size of src + null terminating byte
 * @return		length of src
 */
size_t	ft_strlcpy(char *dst, const char *src, size_t size);

/** @brief Concatenate string
 *
 * @param dst	destination
 * @param src	source
 * @param size	size of two strings combined + null terminating byte
 * @return		length of src + dest
 */
size_t	ft_strlcat(char *dst, const char *src, size_t size);

/** @brief Return uppercase character
 *
 * @param c		character
 * @return		uppercase character
 * @retval c	if character is not an lowercase letter
 */
int		ft_toupper(int c);

/** @brief Return lowercase character
 *
 * @param c		character
 * @return		lowercase character
 * @retval c	if character is not an uppercase letter
 */
int		ft_tolower(int c);

/** @brief Find the first occurence of a character in string
 *
 * @param s		pointer to a string
 * @param c		character to find
 * @return		pointer to character found
 * @retval NULL	character is not found or s is NULL
 */
char	*ft_strchr(const char *s, int c);

/** @brief Find the last occurence of a character in string
 *
 * @param s		pointer to string
 * @param c		character to find
 * @return		pointer to character found
 * @retval NULL	character is not found or s is NULL
 */
char	*ft_strrchr(const char *s, int c);

/** @brief Compare n characters of a string
 *
 * @param s1	first string
 * @param s2	second string
 * @param n		number of characters to compare
 * @return		difference
 */
int		ft_strncmp(const char *s1, const char *s2, size_t n);

/** @brief Find the first occurence of a byte in memory
 *
 * @param s		pointer to memory
 * @param c		byte to find
 * @param n		number of bytes to search
 * @return		pointer to byte found
 * @retval NULL	byte is not found or s is NULL
 */
void	*ft_memchr(const void *s, int c, size_t n);

/** @brief Compare n bytes of memory
 *
 * @param s1	first pointer to memory
 * @param s2	second pointer to memory
 * @param n		number of bytes to compare
 * @return		difference between memory
 * @retval 0	when s1 or s2 is NULL
 */
int		ft_memcmp(const void *s1, const void *s2, size_t n);

/** @brief Find first occurence of a string in another string
 *
 * @param big		destination
 * @param little	source
 * @param len		length of big
 * @return			pointer to string found
 * @retval NULL		when little is not found in big or big is NULL
 * @retval big		when little is NULL or little is an empty string
 */
char	*ft_strnstr(const char *big, const char *little, size_t len);

/** @brief Convert string to an integer
 *
 * @param nptr	string containing a number
 * @return		resulting integer
 * @retval 0	when string is NULL
 */
int		ft_atoi(const char *nptr);

/** @brief Create a duplicate of a string
 *
 * @param s		string to duplicate
 * @return		pointer to duplicate string
 * @retval NULL	if memory allocation fails
 */
char	*ft_strdup(const char *s);

/** @brief allocate memory filled with zeros
 *
 * @param nmemb	number of elements
 * @param size	size of element
 * @return		allocated cleared memory
 * @retval NULL	memory allocation error	or integer overflow
 */
void	*ft_calloc(size_t nmemb, size_t size);

/** @brief Create a new string that is a part of a string
 *
 * @param s		source
 * @param start	starting position
 * @param len	number of character to be copied
 * @return		pointer to copied string
 * @retval NULL	if memory allocation fails or s is NULL
 */
char	*ft_substr(char const *s, unsigned int start, size_t len);

/** @brief Create a new string out of passed two
 *
 * @param s1	first string
 * @param s2	second string
 * @return		pointer to created string
 * @retval NULL	if memory allocation failed
 */
char	*ft_strjoin(char const *s1, char const *s2);

/** @brief Trim string from characters passed in charset
 *
 * @param s1	string to trim
 * @param set	characters to remove
 * @return		pointer to a new trimmed string
 * @retval NULL	if memory allocation fails or s1 is NULL
 */
char	*ft_strtrim(char const *s1, char const *set);

/** @brief Split a string by passed character and create an array of words
 *
 * @param s		string to split
 * @param c		delimiter
 * @return		pointer to an array of words
 * @retval NULL	memory allocation failed
 */
char	**ft_split(char const *s, char c);

/** @brief Convert integer to an ascii string
 *
 * @param n		number
 * @return		pointer to converted string
 * @retval NULL	memory allocation fail
 */
char	*ft_itoa(int n);

/** @brief Create a new string with every character modified by passed function
 *
 * @param s		string
 * @param f		function used to modify every character
 * @return		pointer to new string
 * @retval NULL	if memory allocation fails or s is NULL
 */
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));

/** @brief Iterate over a string and apply passed function to every character
 *
 * @param s		string to iterate over
 * @param f		pointer to a function to apply
 */
void	ft_striteri(char *s, void (*f)(unsigned int, char*));

/** @brief Print character to a file descriptor
 *
 * @param c		character to print
 * @param fd	file descriptor
 */
void	ft_putchar_fd(char c, int fd);

/** @brief Print string to a file descriptor
 *
 * @param s		string to print
 * @param fd	file descriptor
 */
void	ft_putstr_fd(char *s, int fd);

/** @brief Print string to a file descriptor with an end of line character
 *
 * @param s		string to print
 * @param fd	file descriptor
 */
void	ft_putendl_fd(char *s, int fd);

/** @brief Print number to a file descriptor
 *
 * @param s		string to print
 * @param fd	file descriptor
 */
void	ft_putnbr_fd(int n, int fd);

/** @brief Create a new list
 *
 * @param content	content for the new node
 * @return			pointer to new list
 * @retval NULL		memory allocation error occured
 */
t_list	*ft_lstnew(void *content);

/** @brief Prepend to the list in the front
 *
 * @param lst	double pointer to list
 * @param new	new node
 */
void	ft_lstadd_front(t_list **lst, t_list *new);

/** @brief Calculate list size
 *
 * @param lst	pointer to list node
 * @return		size of list
 */
int		ft_lstsize(t_list *lst);

/** @brief Return last node of list
 *
 * @param lst	pointer to the list node
 * @return		last node
 */
t_list	*ft_lstlast(t_list *lst);

/** @brief Append to the list at the back
 *
 * @param lst	double pointer to list
 * @param new	new node
 */
void	ft_lstadd_back(t_list **lst, t_list *new);

/** @brief Remove list node
 *
 * @param lst	pointer to node
 * @param del	pointer to function used to free the content
 */
void	ft_lstdelone(t_list *lst, void (*del)(void *));

/** @brief Clear list
 *
 * @param lst	double pointer to list to clear
 * @param del	pointer to function used to free the content
 */
void	ft_lstclear(t_list **lst, void (*del)(void *));

/** @brief Iterate over list and use passed function
 *
 * @param lst	pointer to list node
 * @param f		pointer to function to use for each node
 */
void	ft_lstiter(t_list *lst, void (*f)(void *));

/** @brief Create new list with content modified by f function
 *
 * @param lst	pointer to list node
 * @param f		pointer to function that modifies the content
 * @param del	pointer to function used to delete content if error occurs
 * @return		pointer to a new list
 * @retval NULL	memory allocation error occured or lst is NULL
 */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

/** @brief Function reads next line from file and returns new
 * allocated string with it
 * 
 * @details		function stores remaining data in buffer and frees it
 * 				after it reaches end of file
 * @param fd	file descriptor
 * @return		next line retrieved from file
 * */
char	*get_next_line(int fd);

/** @brief Printf takes format string that contains conversions
 * used to display data of different types. Provided with conversions
 * it takes argument from list and prints them out into STDOUT
 * 
 * @param format	string parameter with conversion flags
 * @param ...		variable number of parameters matching conversion flags
 * @return			number of bytes printed into STDOUT
 */
int		ft_printf(const char *format, ...);

#endif

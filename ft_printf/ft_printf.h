/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 17:27:57 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/05 15:15:45 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

struct	s_flags
{
	int	align_left;
	int	zeros;
	int	sign;
	int	space;
	int	prefix;
	int	width;
	int	precision;
	int	hex_uppercase;
	int	negative;
};

typedef struct s_flags	t_flags;

/** @brief Printf takes format string that contains conversions
 * used to display data of different types. Provided with conversions
 * it takes argument from list and prints them out into STDOUT
 * 
 * @param format	string parameter with conversion flags
 * @param ...		variable number of parameters matching conversion flags
 * @return			number of bytes printed into STDOUT
 */
int		ft_printf(const char *format, ...);

/** @brief Parse a conversion specifier and dispatch it to the proper handler.
 *
 * The function advances past the '%' character, parses the optional flags,
 * width, and precision, updates the number of consumed characters, and
 * passes the result to the conversion-specific handler.
 *
 * @param args         variable arguments list
 * @param conversion   pointer to the '%' character in the format string
 * @param step         pointer to the total number of consumed characters
 * @return             number of bytes written to STDOUT
 */
int		handle_conversion(va_list args, char *conversion, int *step);

/** @brief Function fills formatted string with spaces/zeros
 * to match specified width and aligns properly prints then passed
 * string into STDOUT and frees it
 * 
 * @param str	string to be printed
 * @param flags	flags
 * @retval		number of bytes printed into STDOUT
*/
int		print_formatted(char *str, t_flags flags);

/** @brief Function fills formatted character with spaces to
 * match specified width prints passed character into STDOUT
 * 
 * @param c		char to be printed
 * @param flags	flags
 * @retval		number of bytes printed into STDOUT
*/
int		print_formatted_char(unsigned char c, t_flags flags);

/** @brief Parse the optional formatting flags from a conversion specifier.
 *
 * The function walks through the flag characters and updates the flag state
 * for the current conversion.
 *
 * @param conversion   pointer to the first character after the '%'
 * @param flags        pointer to the flag structure to update
 * @return             pointer to the first non-flag character
 */
char	*handle_flags(char *conversion, t_flags *flags);

/** @brief Select the appropriate conversion handler based on the type.
 *
 * The function reads the conversion character, extracts the matching argument
 * from the variadic list, and forwards it to the formatter for that type.
 *
 * @param args         variable arguments list
 * @param type         pointer to the conversion character
 * @param flags        formatting flags for the current conversion
 * @return             number of bytes written to STDOUT
 */
int		handle_type(va_list args, char *type, t_flags flags);

/** @brief Print a single character using the current formatting flags.
 *
 * The function clears flags that are irrelevant to character output and then
 * sends the character to the shared formatted output path.
 *
 * @param c      character to print
 * @param flags  formatting flags for the conversion
 * @return       number of bytes written to STDOUT
 */
int		print_char(unsigned char c, t_flags flags);

/** @brief Print a string, applying precision when requested.
 *
 * If the input string is NULL, the function uses the `(null)` placeholder.
 * The precision flag is respected by truncating the string before printing.
 *
 * @param str     string to print, or NULL
 * @param flags   formatting flags for the conversion
 * @return        number of bytes written to STDOUT
 */
int		print_str(const char *str, t_flags flags);

/** @brief Print a pointer address or `(nil)` for NULL pointers.
 *
 * The pointer is converted to hexadecimal and prefixed with `0x`, while the
 * formatting flags are reset to values that make sense for pointer output.
 *
 * @param p      pointer to print
 * @param flags  formatting flags for the conversion
 * @return       number of bytes written to STDOUT
 */
int		print_pointer(void *p, t_flags flags);

/** @brief Convert and print a signed integer with the requested formatting.
 *
 * The function applies the relevant flag conflicts, handles sign and space
 * prefixes, and uses precision or zero-padding rules as required.
 *
 * @param number   integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int		print_int(int number, t_flags flags);

/** @brief Convert and print an unsigned integer with precision support.
 *
 * The function clears sign-related flags and applies precision formatting
 * before sending the converted value to the shared output path.
 *
 * @param number   unsigned integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int		print_uint(unsigned int number, t_flags flags);

/** @brief Convert an unsigned integer to hexadecimal and print it.
 *
 * The function respects the `#` prefix flag and applies precision formatting
 * before sending the final string to the shared output routine.
 *
 * @param number   integer value to convert
 * @param flags    formatting flags for the conversion
 * @return         number of bytes written to STDOUT
 */
int		print_hex(unsigned int number, t_flags flags);

/** @brief Convert a long integer into a null-terminated decimal string.
 *
 * @param n     value to convert
 * @return      newly allocated decimal string, or NULL on allocation failure
 */
char	*ft_ltoa(long n);

/** @brief Convert long to a hexadecimal ascii string
 *
 * @param number	number to be converted
 * @param uppercase	uppercase
 * @return			string containing number in hexadecimal form
 */
char	*ft_ultohex(unsigned long number, int uppercase);

/** @brief Return the absolute value of a long integer.
 *
 * @param number   value to process
 * @return         absolute value of the input
 */
long	ft_abs(long number);

/** @brief Create a fresh flag structure initialized for the bonus parser.
 *
 * The bonus implementation uses a richer set of formatting flags, and this
 * initializer resets them to their default values before parsing begins.
 *
 * @return   initialized flag structure
 */
t_flags	create_flags(void);

/** @brief Prefix a string with zeros to match the requested precision.
 *
 * The function creates a new string containing the required number of leading
 * zeros and concatenates it with the original value.
 *
 * @param str         original string representation
 * @param precision   minimum desired length
 * @return            zero-padded string
 */
char	*apply_precision(char *str, int precision);

/** @brief Concatenate two strings and free both inputs.
 *
 * The function creates a newly allocated joined string and releases the
 * original buffers once the concatenation is complete.
 *
 * @param s1   first string
 * @param s2   second string
 * @return     joined string
 */
char	*ft_strjoin_free(char *s1, char *s2);

/** @brief Resolve formatting conflicts for integer conversions.
 *
 * The function disables incompatible flag combinations so the final output
 * matches the expected formatting rules.
 *
 * @param flags   pointer to the current formatting flags
 */
void	handle_int_conflicts(t_flags *flags);

#endif

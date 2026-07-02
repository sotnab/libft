/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 17:27:57 by wbaran            #+#    #+#             */
/*   Updated: 2026/07/02 18:42:50 by wbaran           ###   ########.fr       */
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

int		ft_printf(const char *format, ...);

int		handle_conversion(va_list args, char *conversion, int *step);

int		print_formatted(char *str, t_flags flags);

int		print_formatted_char(unsigned char c, t_flags flags);

char	*handle_flags(char *conversion, t_flags *flags);

int		handle_type(va_list args, char *type, t_flags flags);

int		print_char(unsigned char c, t_flags flags);

int		print_str(const char *str, t_flags flags);

int		print_pointer(void *p, t_flags flags);

int		print_int(int number, t_flags flags);

int		print_uint(unsigned int number, t_flags flags);

int		print_hex(unsigned int number, t_flags flags);

char	*ft_ltoa(long n);

char	*ft_ultohex(unsigned long number, int uppercase);

long	ft_abs(long number);

t_flags	create_flags(void);

char	*apply_precision(char *str, int precision);

char	*ft_strjoin_free(char *s1, char *s2);

void	handle_int_conflicts(t_flags *flags);

#endif

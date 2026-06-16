/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:30:42 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/16 23:58:58 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <bsd/string.h>
#include <ctype.h>
#include "libft.h"

// ONLY FOR TESTING

int	main(void)
{
	printf("%s\n", ft_strnstr((char *)"", "coucou", -1));


	// ft_isalpha(int c); basic tests passed
	// ft_isdigit(int c); basic tests passed
	// ft_isalnum(int c); basic tests passed
	// ft_isascii(int c); basic tests passed
	// ft_isprint(int c); basic tests passed
	// ft_strlen(const char *s); handling NULL what is not done in original
	
	// ft_memset(void *s, int c, size_t n); basic tests passed
	// ft_bzero(void *s, size_t n); basic tests passed
	// *ft_memcpy(void *dest, const void *src, size_t n); basic tests passed
	// *ft_memmove(void *dest, const void *src, size_t n); basic tests passed	
	// ft_strlcpy(char *dst, const char *src, size_t size); basic tests passed
	// ft_strlcat(char *dst, const char *src, size_t size);

	// ft_toupper(int c);
	// ft_tolower(int c);
	
	// *ft_strchr(const char *s, int c);
	// *ft_strrchr(const char *s, int c);
	// ft_strncmp(const char *s1, const char *s2, size_t n);
	// *ft_memchr(const void *s, int c, size_t n);
	// ft_memcmp(const void *s1, const void *s2, size_t n);
	// *ft_strnstr(const char *big, const char *little, size_t len);

	return (0);
}
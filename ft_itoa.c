/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 09:43:49 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/18 10:27:06 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

static size_t intlen(int n)
{
	size_t len;

	len = 1;
	if (n < 0)
		len++;
	while (n >= 10 || n <= -10)
	{
		len++;
		n /= 10;
	}
	return (len);
}

static char *convert_int(char *str, int n, int len)
{
	str[len--] = '\0';
	if (n < 0)
		str[0] = '-';
	if (n == 0)
		str[0] = '0';
	while (n != 0)
	{
		if (n > 0)
			str[len--] = '0' + (n % 10);
		else
			str[len--] = '0' - (n % 10);
		n /= 10;
	}
	return (str);
}

char *ft_itoa(int n)
{
	size_t len;
	char *result;

	len = intlen(n);
	printf("size: %ld ", len);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	return (convert_int(result, n, len));
}

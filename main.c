/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:30:42 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/18 10:15:58 by wbaran           ###   ########.fr       */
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
	printf("|%s|\n", ft_itoa(-2));
	printf("|%s|\n", ft_itoa(-256));
	printf("|%s|\n", ft_itoa(12313));
	printf("|%s|\n", ft_itoa(0));
	printf("|%s|\n", ft_itoa(1));
	printf("|%s|\n", ft_itoa(__INT32_MAX__));
	return (0);
}

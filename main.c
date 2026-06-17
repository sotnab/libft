/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:30:42 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/17 18:55:44 by wbaran           ###   ########.fr       */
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
	printf("|%s|\n", ft_strtrim("   xxx   xxx", " x"));
	return (0);
}

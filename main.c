/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/15 18:30:42 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/18 15:40:52 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <bsd/string.h>
#include <ctype.h>
#include "libft.h"

// ONLY FOR TESTING

void	print_lst(void *data)
{
	printf("%s\n", (char *)data);
}

int	main(void)
{
	t_list	*list = ft_lstnew("element 1");
	
	ft_lstadd_front(&list, ft_lstnew("element 0"));
	ft_lstadd_back(&list, ft_lstnew("element 2"));

	ft_lstiter(list, &print_lst);	
	return (0);
}
